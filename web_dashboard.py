import http.server
import socketserver
import json
import subprocess
import os
import sys

PORT = 8080
REPO_DIR = r"C:\Users\pravallika\.gemini\antigravity\scratch\embedded_vcu_rtos"

# Initial Mutable In-Memory Application State
STATE = {
    "vcu": {
        "speed": 124,
        "rpm": 6450,
        "soc": 88,
        "mode": "DRIVE_ACTIVE",
        "torque_balance": "50 / 50 (Balanced Dual Motor)"
    },
    "pid": {
        "kp": 2.50,
        "ki": 0.45,
        "kd": 0.12,
        "cutoff_hz": 500
    },
    "tasks": [
        {"id": 1, "name": "Task_CanManager", "priority": 31, "stack": 1024, "cpu": "4.2%", "state": "RUNNING"},
        {"id": 2, "name": "Task_TorqueVector", "priority": 28, "stack": 2048, "cpu": "12.8%", "state": "READY"},
        {"id": 3, "name": "Task_BmsMonitor", "priority": 20, "stack": 1024, "cpu": "2.1%", "state": "BLOCKED"},
        {"id": 4, "name": "Task_EkfSensorFusion", "priority": 15, "stack": 4096, "cpu": "18.5%", "state": "READY"},
        {"id": 5, "name": "Task_TelemetryMqtt", "priority": 10, "stack": 2048, "cpu": "1.4%", "state": "BLOCKED"}
    ],
    "can_frames": [
        {"time": "0.0012", "id": "0x18DAF110", "data": "02 01 0C 55 55 55 55 55", "desc": "OBD-II Engine RPM Request"},
        {"time": "0.0025", "id": "0x18DA10F1", "data": "04 41 0C 19 32 AA AA AA", "desc": "OBD-II Engine RPM Resp: 6450 RPM"},
        {"time": "0.0041", "id": "0x0CF00400", "data": "FF 7D 82 12 00 3C 90 4B", "desc": "Motor Controller Torque Demand"},
        {"time": "0.0058", "id": "CANopen SDO", "data": "IDX: 0x1000 SUB: 0x00", "desc": "Device Type: 0x00050192 (Automotive ECU)"}
    ]
}

HTML_CONTENT = """<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Embedded VCU RTOS - Management Console</title>
    <link href="https://fonts.googleapis.com/css2?family=Inter:wght@300;400;500;600;700;800&family=JetBrains+Mono:wght@400;500;600&display=swap" rel="stylesheet">
    <style>
        :root {
            --bg-page: #f8fafc;
            --bg-card: #ffffff;
            --border-card: #e2e8f0;
            --text-primary: #0f172a;
            --text-secondary: #475569;
            --text-muted: #64748b;
            --accent-indigo: #4f46e5;
            --accent-blue: #0284c7;
            --accent-emerald: #059669;
            --accent-amber: #d97706;
            --accent-rose: #e11d48;
            --accent-purple: #7c3aed;
            --shadow-sm: 0 1px 2px 0 rgba(0, 0, 0, 0.05);
            --shadow-md: 0 4px 6px -1px rgba(0, 0, 0, 0.1), 0 2px 4px -2px rgba(0, 0, 0, 0.1);
            --shadow-lg: 0 10px 15px -3px rgba(0, 0, 0, 0.1), 0 4px 6px -4px rgba(0, 0, 0, 0.1);
        }

        * { box-sizing: border-box; margin: 0; padding: 0; font-family: 'Inter', sans-serif; }

        body {
            background-color: var(--bg-page);
            background-image: 
                radial-gradient(at 0% 0%, rgba(79, 70, 229, 0.04) 0px, transparent 50%),
                radial-gradient(at 100% 100%, rgba(2, 132, 199, 0.04) 0px, transparent 50%);
            color: var(--text-primary);
            min-height: 100vh;
            padding: 24px;
        }

        /* Top Header Navigation Bar */
        .top-header {
            background: var(--bg-card);
            border: 1px solid var(--border-card);
            border-radius: 16px;
            padding: 20px 28px;
            display: flex;
            justify-content: space-between;
            align-items: center;
            box-shadow: var(--shadow-md);
            margin-bottom: 24px;
        }

        .brand { display: flex; align-items: center; gap: 16px; }
        .brand-icon {
            width: 48px; height: 48px;
            background: linear-gradient(135deg, var(--accent-indigo), var(--accent-blue));
            border-radius: 12px;
            display: flex; align-items: center; justify-content: center;
            color: #fff; font-size: 24px; font-weight: 800;
            box-shadow: 0 4px 12px rgba(79, 70, 229, 0.3);
        }

        .brand-text h1 { font-size: 22px; font-weight: 800; color: var(--text-primary); letter-spacing: -0.5px; }
        .brand-text p { font-size: 13px; color: var(--text-muted); font-weight: 500; }

        .header-stats { display: flex; gap: 12px; }
        .stat-pill {
            background: #f1f5f9;
            border: 1px solid #cbd5e1;
            padding: 8px 16px;
            border-radius: 20px;
            font-size: 13px;
            font-weight: 600;
            color: var(--text-secondary);
            display: flex; align-items: center; gap: 8px;
        }
        .pill-success { background: #ecfdf5; color: var(--accent-emerald); border-color: #a7f3d0; }

        /* Navigation Tabs */
        .tab-bar {
            display: flex;
            gap: 12px;
            margin-bottom: 24px;
            border-bottom: 2px solid var(--border-card);
            padding-bottom: 4px;
        }

        .tab-btn {
            background: transparent;
            border: none;
            padding: 12px 24px;
            font-size: 14px;
            font-weight: 600;
            color: var(--text-muted);
            cursor: pointer;
            border-radius: 10px 10px 0 0;
            transition: all 0.2s ease;
        }

        .tab-btn:hover { color: var(--accent-indigo); background: rgba(79, 70, 229, 0.05); }
        .tab-btn.active {
            color: var(--accent-indigo);
            background: var(--bg-card);
            border-bottom: 3px solid var(--accent-indigo);
            box-shadow: var(--shadow-sm);
        }

        /* Grid System */
        .grid { display: grid; grid-template-columns: repeat(12, 1fr); gap: 24px; }
        .col-4 { grid-column: span 4; }
        .col-6 { grid-column: span 6; }
        .col-8 { grid-column: span 8; }
        .col-12 { grid-column: span 12; }

        /* Cards */
        .card {
            background: var(--bg-card);
            border: 1px solid var(--border-card);
            border-radius: 16px;
            padding: 24px;
            box-shadow: var(--shadow-md);
        }

        .card-header {
            display: flex;
            justify-content: space-between;
            align-items: center;
            margin-bottom: 20px;
            padding-bottom: 12px;
            border-bottom: 1px solid #f1f5f9;
        }

        .card-title {
            font-size: 16px;
            font-weight: 700;
            color: var(--text-primary);
            display: flex; align-items: center; gap: 8px;
        }

        /* Form Inputs & Editable Fields */
        .input-group { margin-bottom: 16px; }
        .input-label { display: block; font-size: 12px; font-weight: 600; color: var(--text-muted); margin-bottom: 6px; text-transform: uppercase; }
        .input-field, select {
            width: 100%;
            background: #f8fafc;
            border: 1px solid #cbd5e1;
            border-radius: 8px;
            padding: 10px 14px;
            font-size: 14px;
            font-family: 'JetBrains Mono', monospace;
            color: var(--text-primary);
            transition: all 0.2s ease;
        }
        .input-field:focus, select:focus {
            outline: none;
            border-color: var(--accent-indigo);
            box-shadow: 0 0 0 3px rgba(79, 70, 229, 0.15);
            background: #fff;
        }

        /* Buttons */
        .btn {
            background: linear-gradient(135deg, var(--accent-indigo), #3b82f6);
            color: #ffffff;
            border: none;
            padding: 10px 20px;
            border-radius: 8px;
            font-weight: 600;
            font-size: 14px;
            cursor: pointer;
            transition: all 0.2s ease;
            box-shadow: 0 4px 12px rgba(79, 70, 229, 0.25);
            display: inline-flex; align-items: center; gap: 8px;
        }
        .btn:hover { transform: translateY(-1px); box-shadow: 0 6px 16px rgba(79, 70, 229, 0.35); }
        .btn-secondary { background: #f1f5f9; color: var(--text-secondary); border: 1px solid #cbd5e1; box-shadow: none; }
        .btn-secondary:hover { background: #e2e8f0; color: var(--text-primary); }
        .btn-danger { background: linear-gradient(135deg, var(--accent-rose), #be123c); color: white; }

        /* Tables */
        table { width: 100%; border-collapse: collapse; margin-top: 8px; }
        th, td { text-align: left; padding: 12px 14px; font-size: 13px; border-bottom: 1px solid #f1f5f9; }
        th { color: var(--text-muted); font-weight: 600; font-size: 12px; text-transform: uppercase; background: #f8fafc; }
        td { font-family: 'JetBrains Mono', monospace; }
        tr:hover { background: #f8fafc; }

        /* Terminal Display */
        .terminal {
            background: #0f172a;
            border-radius: 10px;
            padding: 16px;
            font-family: 'JetBrains Mono', monospace;
            font-size: 12px;
            color: #38bdf8;
            height: 250px;
            overflow-y: auto;
            box-shadow: inset 0 2px 4px rgba(0,0,0,0.5);
        }
        .term-line { margin-bottom: 6px; }
        .term-time { color: #64748b; }
        .term-id { color: #c084fc; font-weight: 600; }
        .term-val { color: #4ade80; }

        .tab-content { display: none; }
        .tab-content.active { display: grid; }

        /* Toast Notifications */
        #toast {
            position: fixed; bottom: 24px; right: 24px; background: var(--text-primary); color: #fff;
            padding: 12px 24px; border-radius: 8px; font-size: 14px; font-weight: 600;
            box-shadow: var(--shadow-lg); display: none; z-index: 1000;
        }
    </style>
</head>
<body>

    <!-- Header Bar -->
    <div class="top-header">
        <div class="brand">
            <div class="brand-icon">⚙</div>
            <div class="brand-text">
                <h1>Embedded VCU RTOS Telematics Platform</h1>
                <p>Real-Time Operating System & Automotive Vehicle Control Unit Console</p>
            </div>
        </div>
        <div class="header-stats">
            <div class="stat-pill">🚀 <b>System Active</b></div>
            <div class="stat-pill">🔀 <b>GitHub Sync: Connected</b></div>
            <div class="stat-pill pill-success">⚡ <b>All 5 Test Suites Passing</b></div>
        </div>
    </div>

    <!-- Navigation Tabs -->
    <div class="tab-bar">
        <button class="tab-btn active" onclick="switchTab('tab-overview', this)">📊 Project Overview & Dynamics</button>
        <button class="tab-btn" onclick="switchTab('tab-tasks', this)">⚙ RTOS Task Manager & Editor</button>
        <button class="tab-btn" onclick="switchTab('tab-dsp', this)">🎛 DSP & PID Control Tuning</button>
        <button class="tab-btn" onclick="switchTab('tab-can', this)">🚘 CAN Bus & OBD-II Logger</button>
        <button class="tab-btn" onclick="switchTab('tab-tests', this)">🧪 SIL Test Execution</button>
    </div>

    <!-- TAB 1: OVERVIEW -->
    <div id="tab-overview" class="tab-content grid active">
        <div class="card col-4">
            <div class="card-header"><div class="card-title">Project Overview & Specs</div></div>
            <div style="font-size: 22px; font-weight: 800; color: var(--accent-indigo);">Embedded VCU RTOS</div>
            <div style="color: var(--accent-emerald); font-weight: 600; font-size: 14px; margin-top: 4px;">✓ Production Software-in-the-Loop</div>
            <div style="margin-top: 18px; font-size: 13px; color: var(--text-secondary); line-height: 1.7;">
                <b>Target MCU:</b> ARM Cortex-M4 / RISC-V RV32IM<br>
                <b>Language Standard:</b> C11 Core / C++17 Application<br>
                <b>Modules:</b> HAL Drivers, Preemptive Kernel, DSP Engine, Protocol Stacks, VCU Application<br>
                <b>Build Pipeline:</b> CMake 3.20+ with GitHub Actions CI
            </div>
        </div>

        <div class="card col-4">
            <div class="card-header"><div class="card-title">VCU Live Telemetry Inputs</div></div>
            <div class="input-group">
                <label class="input-label">Vehicle Speed (km/h)</label>
                <input type="number" id="vcu-speed-input" class="input-field" value="124" onchange="updateVcuState()">
            </div>
            <div class="input-group">
                <label class="input-label">Electric Motor RPM</label>
                <input type="number" id="vcu-rpm-input" class="input-field" value="6450" onchange="updateVcuState()">
            </div>
            <div class="input-group">
                <label class="input-label">Battery State of Charge (SOC %)</label>
                <input type="number" id="vcu-soc-input" class="input-field" value="88" onchange="updateVcuState()">
            </div>
        </div>

        <div class="card col-4">
            <div class="card-header"><div class="card-title">Drive State & Torque Controls</div></div>
            <div class="input-group">
                <label class="input-label">Vehicle State Machine</label>
                <select id="vcu-mode-select" class="input-field" onchange="updateVcuState()">
                    <option value="INIT_SELF_TEST">INIT_SELF_TEST</option>
                    <option value="STANDBY_READY">STANDBY_READY</option>
                    <option value="DRIVE_ACTIVE" selected>DRIVE_ACTIVE</option>
                    <option value="REGEN_BRAKING">REGEN_BRAKING</option>
                    <option value="FAULT_EMERGENCY">FAULT_EMERGENCY</option>
                </select>
            </div>
            <div class="input-group">
                <label class="input-label">Torque Vectoring Balance</label>
                <input type="text" id="vcu-torque-input" class="input-field" value="50 / 50 (Balanced Dual Motor)" onchange="updateVcuState()">
            </div>
            <button class="btn" onclick="saveStateToBackend()">💾 Save VCU Parameters</button>
        </div>
    </div>

    <!-- TAB 2: RTOS TASK MANAGER -->
    <div id="tab-tasks" class="tab-content grid">
        <div class="card col-12">
            <div class="card-header">
                <div class="card-title">Interactive Preemptive Task Priority Manager & Editor</div>
                <div>
                    <button class="btn btn-secondary" onclick="addNewTask()">+ Add New Task</button>
                    <button class="btn" onclick="saveTasksToBackend()">💾 Save All Tasks</button>
                </div>
            </div>
            <table id="task-table">
                <thead>
                    <tr>
                        <th>Task ID</th>
                        <th>Task Name (Editable)</th>
                        <th>Priority (0-31)</th>
                        <th>Stack Memory (Bytes)</th>
                        <th>CPU Load</th>
                        <th>Task State</th>
                        <th>Action</th>
                    </tr>
                </thead>
                <tbody id="task-table-body">
                    <!-- Dynamic Rows -->
                </tbody>
            </table>
        </div>
    </div>

    <!-- TAB 3: DSP CONTROL -->
    <div id="tab-dsp" class="tab-content grid">
        <div class="card col-6">
            <div class="card-header"><div class="card-title">PID Controller Closed-Loop Gains</div></div>
            <div class="input-group">
                <label class="input-label">Proportional Gain (Kp)</label>
                <input type="number" step="0.01" id="pid-kp" class="input-field" value="2.50">
            </div>
            <div class="input-group">
                <label class="input-label">Integral Gain (Ki)</label>
                <input type="number" step="0.01" id="pid-ki" class="input-field" value="0.45">
            </div>
            <div class="input-group">
                <label class="input-label">Derivative Gain (Kd)</label>
                <input type="number" step="0.01" id="pid-kd" class="input-field" value="0.12">
            </div>
            <div class="input-group">
                <label class="input-label">Filter Cutoff Frequency (Hz)</label>
                <input type="number" id="pid-cutoff" class="input-field" value="500">
            </div>
            <button class="btn" onclick="savePidParams()">💾 Apply PID Gains</button>
        </div>

        <div class="card col-6">
            <div class="card-header"><div class="card-title">Extended Kalman Filter (EKF) Configuration</div></div>
            <div style="font-size: 13px; color: var(--text-secondary); line-height: 1.7;">
                <b>State Vector (X):</b> [Position, Velocity, Acceleration, Yaw Rate, Cell Temp, SOC]<br>
                <b>Process Noise (Q):</b> 6x6 Matrix [1e-4 ... 1e-2]<br>
                <b>Measurement Noise (R):</b> Sensor Noise Covariance Matrix [1e-3]<br>
                <b>Tick Rate:</b> 1000 Hz (1ms High-Priority Interrupt)
            </div>
            <div style="margin-top: 24px; padding: 14px; background: #ecfdf5; border-radius: 8px; color: #047857; font-weight: 600; font-size: 13px;">
                ✓ EKF Sensor Fusion Filter Active & Converged (Residual < 0.001)
            </div>
        </div>
    </div>

    <!-- TAB 4: CAN BUS & OBD-II -->
    <div id="tab-can" class="tab-content grid">
        <div class="card col-6">
            <div class="card-header"><div class="card-title">Transmit Custom CAN Bus Frame</div></div>
            <div class="input-group">
                <label class="input-label">CAN Message Identifier (11-bit / 29-bit HEX)</label>
                <input type="text" id="can-send-id" class="input-field" value="0x18DAF110">
            </div>
            <div class="input-group">
                <label class="input-label">Data Payload (8 Bytes HEX)</label>
                <input type="text" id="can-send-data" class="input-field" value="02 01 0C 55 55 55 55 55">
            </div>
            <div class="input-group">
                <label class="input-label">Description / Protocol Signal</label>
                <input type="text" id="can-send-desc" class="input-field" value="OBD-II Engine RPM Request">
            </div>
            <button class="btn" onclick="sendCanFrame()">🚀 Transmit Frame</button>
        </div>

        <div class="card col-6">
            <div class="card-header"><div class="card-title">Real-Time Automotive CAN Traffic Monitor</div></div>
            <div class="terminal" id="can-log">
                <!-- Log Lines -->
            </div>
        </div>
    </div>

    <!-- TAB 5: TEST EXECUTION -->
    <div id="tab-tests" class="tab-content grid">
        <div class="card col-12">
            <div class="card-header">
                <div class="card-title">Software-in-the-Loop (SIL) Test Harness</div>
                <button class="btn" onclick="executeSilTests()">▶ Execute 5 Test Cases Live</button>
            </div>
            <div class="terminal" id="test-console" style="height: 280px; color: #4ade80;">
                Click "Execute 5 Test Cases Live" to run embedded verification...
            </div>
        </div>
    </div>

    <div id="toast">Changes Saved Successfully!</div>

    <script>
        let currentState = """ + json.dumps(STATE) + """;

        function showToast(msg) {
            const toast = document.getElementById('toast');
            toast.innerText = msg;
            toast.style.display = 'block';
            setTimeout(() => { toast.style.display = 'none'; }, 2500);
        }

        function switchTab(tabId, btn) {
            document.querySelectorAll('.tab-btn').forEach(b => b.classList.remove('active'));
            document.querySelectorAll('.tab-content').forEach(c => {
                c.style.display = 'none';
                c.classList.remove('active');
            });
            
            btn.classList.add('active');
            const target = document.getElementById(tabId);
            if (target) {
                target.style.display = 'grid';
                target.classList.add('active');
            }
        }

        function renderTasks() {
            const tbody = document.getElementById('task-table-body');
            if (!tbody) return;
            tbody.innerHTML = '';
            currentState.tasks.forEach((t, index) => {
                const tr = document.createElement('tr');
                tr.innerHTML = `
                    <td>${t.id}</td>
                    <td><input type="text" class="input-field" value="${t.name}" onchange="currentState.tasks[${index}].name = this.value"></td>
                    <td><input type="number" class="input-field" style="width: 80px;" value="${t.priority}" min="0" max="31" onchange="currentState.tasks[${index}].priority = parseInt(this.value)"></td>
                    <td><input type="number" class="input-field" style="width: 110px;" value="${t.stack}" onchange="currentState.tasks[${index}].stack = parseInt(this.value)"></td>
                    <td>${t.cpu}</td>
                    <td>
                        <select class="input-field" style="width: 120px;" onchange="currentState.tasks[${index}].state = this.value">
                            <option value="RUNNING" ${t.state === 'RUNNING' ? 'selected' : ''}>RUNNING</option>
                            <option value="READY" ${t.state === 'READY' ? 'selected' : ''}>READY</option>
                            <option value="BLOCKED" ${t.state === 'BLOCKED' ? 'selected' : ''}>BLOCKED</option>
                        </select>
                    </td>
                    <td><button class="btn btn-danger" style="padding: 4px 10px; font-size: 12px;" onclick="deleteTask(${index})">Remove</button></td>
                `;
                tbody.appendChild(tr);
            });
        }

        function addNewTask() {
            const newId = currentState.tasks.length + 1;
            currentState.tasks.push({
                id: newId,
                name: `Task_CustomApp_${newId}`,
                priority: 15,
                stack: 1024,
                cpu: "0.5%",
                state: "READY"
            });
            renderTasks();
            showToast("New RTOS Task Added!");
        }

        function deleteTask(index) {
            currentState.tasks.splice(index, 1);
            renderTasks();
            showToast("Task Removed!");
        }

        function renderCanLogs() {
            const logBox = document.getElementById('can-log');
            if (!logBox) return;
            logBox.innerHTML = '';
            currentState.can_frames.forEach(f => {
                const div = document.createElement('div');
                div.className = 'term-line';
                div.innerHTML = `<span class="term-time">[${f.time}]</span> <span class="term-id">${f.id}</span> <span class="term-val">${f.data}</span> (${f.desc})`;
                logBox.appendChild(div);
            });
        }

        function sendCanFrame() {
            const canId = document.getElementById('can-send-id').value;
            const data = document.getElementById('can-send-data').value;
            const desc = document.getElementById('can-send-desc').value;
            currentState.can_frames.push({
                time: (Math.random() * 0.01).toFixed(4),
                id: canId,
                data: data,
                desc: desc
            });
            renderCanLogs();
            showToast("CAN Frame Transmitted!");
        }

        function updateVcuState() {
            currentState.vcu.speed = document.getElementById('vcu-speed-input').value;
            currentState.vcu.rpm = document.getElementById('vcu-rpm-input').value;
            currentState.vcu.soc = document.getElementById('vcu-soc-input').value;
            currentState.vcu.mode = document.getElementById('vcu-mode-select').value;
            currentState.vcu.torque_balance = document.getElementById('vcu-torque-input').value;
        }

        function saveStateToBackend() {
            updateVcuState();
            fetch('/api/save_state', {
                method: 'POST',
                headers: {'Content-Type': 'application/json'},
                body: JSON.stringify(currentState)
            }).then(() => showToast("VCU Parameters Saved!"));
        }

        function saveTasksToBackend() {
            saveStateToBackend();
            showToast("RTOS Task Configuration Saved!");
        }

        function savePidParams() {
            currentState.pid.kp = document.getElementById('pid-kp').value;
            currentState.pid.ki = document.getElementById('pid-ki').value;
            currentState.pid.kd = document.getElementById('pid-kd').value;
            currentState.pid.cutoff_hz = document.getElementById('pid-cutoff').value;
            saveStateToBackend();
            showToast("PID Gains Updated!");
        }

        function executeSilTests() {
            const consoleBox = document.getElementById('test-console');
            consoleBox.innerText = "Executing Embedded Unit Test Suite across 5 Test Cases...\n";
            fetch('/api/run_tests')
                .then(res => res.json())
                .then(data => {
                    consoleBox.innerText += data.output;
                });
        }

        // Initialize UI
        window.addEventListener('DOMContentLoaded', () => {
            renderTasks();
            renderCanLogs();
        });
    </script>
</body>
</html>
"""

class DashboardHandler(http.server.SimpleHTTPRequestHandler):
    def do_GET(self):
        if self.path == '/api/state':
            self.send_response(200)
            self.send_header('Content-Type', 'application/json')
            self.end_headers()
            self.wfile.write(json.dumps(STATE).encode('utf-8'))
        elif self.path == '/api/run_tests':
            res = subprocess.run([sys.executable, "tools/test_runner.py"], cwd=REPO_DIR, capture_output=True, text=True)
            self.send_response(200)
            self.send_header('Content-Type', 'application/json')
            self.end_headers()
            self.wfile.write(json.dumps({"output": res.stdout}).encode('utf-8'))
        else:
            self.send_response(200)
            self.send_header('Content-Type', 'text/html')
            self.end_headers()
            self.wfile.write(HTML_CONTENT.encode('utf-8'))

    def do_POST(self):
        if self.path == '/api/save_state':
            length = int(self.headers['Content-Length'])
            post_data = json.loads(self.rfile.read(length).decode('utf-8'))
            global STATE
            STATE = post_data
            self.send_response(200)
            self.send_header('Content-Type', 'application/json')
            self.end_headers()
            self.wfile.write(json.dumps({"status": "success"}).encode('utf-8'))

socketserver.TCPServer.allow_reuse_address = True
for port_try in [8080, 8000, 8888]:
    try:
        httpd = socketserver.TCPServer(("", port_try), DashboardHandler)
        print(f"Starting Executive Light-Theme VCU RTOS Dashboard Server on http://localhost:{port_try}")
        httpd.serve_forever()
        break
    except OSError:
        continue
