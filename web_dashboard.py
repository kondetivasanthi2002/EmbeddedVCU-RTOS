import http.server
import json
import subprocess
import os
import sys

PORT = 8080
REPO_DIR = r"C:\Users\pravallika\.gemini\antigravity\scratch\embedded_vcu_rtos"
os.chdir(REPO_DIR)

with open("index.html", "r", encoding="utf-8") as f:
    HTML_CONTENT = f.read().encode("utf-8")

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

class DashboardHandler(http.server.BaseHTTPRequestHandler):
    def do_HEAD(self):
        self.send_response(200)
        self.send_header('Content-Type', 'text/html; charset=utf-8')
        self.send_header('Content-Length', str(len(HTML_CONTENT)))
        self.send_header('Connection', 'close')
        self.end_headers()

    def do_GET(self):
        if self.path == '/api/state':
            content = json.dumps(STATE).encode('utf-8')
            self.send_response(200)
            self.send_header('Content-Type', 'application/json')
            self.send_header('Content-Length', str(len(content)))
            self.send_header('Connection', 'close')
            self.end_headers()
            self.wfile.write(content)
        elif self.path == '/api/run_tests':
            res = subprocess.run([sys.executable, "tools/test_runner.py"], cwd=REPO_DIR, capture_output=True, text=True)
            content = json.dumps({"output": res.stdout}).encode('utf-8')
            self.send_response(200)
            self.send_header('Content-Type', 'application/json')
            self.send_header('Content-Length', str(len(content)))
            self.send_header('Connection', 'close')
            self.end_headers()
            self.wfile.write(content)
        else:
            self.send_response(200)
            self.send_header('Content-Type', 'text/html; charset=utf-8')
            self.send_header('Content-Length', str(len(HTML_CONTENT)))
            self.send_header('Connection', 'close')
            self.end_headers()
            self.wfile.write(HTML_CONTENT)

    def do_POST(self):
        if self.path == '/api/save_state':
            length = int(self.headers.get('Content-Length', 0))
            post_data = json.loads(self.rfile.read(length).decode('utf-8'))
            global STATE
            STATE = post_data
            content = json.dumps({"status": "success"}).encode('utf-8')
            self.send_response(200)
            self.send_header('Content-Type', 'application/json')
            self.send_header('Content-Length', str(len(content)))
            self.send_header('Connection', 'close')
            self.end_headers()
            self.wfile.write(content)

for port_try in [8080, 8000, 8888]:
    try:
        server = http.server.ThreadingHTTPServer(('127.0.0.1', port_try), DashboardHandler)
        print(f"Starting Multi-Threaded Reference Dark Dashboard Server on http://127.0.0.1:{port_try}", flush=True)
        server.serve_forever()
        break
    except OSError:
        continue
