# Embedded VCU RTOS & Automotive Telematics Simulator

Production-grade **Software-in-the-Loop (SIL) Embedded Operating System & Vehicle Control Unit (VCU) Emulator** designed for automotive telemetry, real-time motor control, battery management systems (BMS), protocol stacks (CANopen, OBD-II, Modbus RTU, MQTT-SN), and digital signal processing.

---

## 1. Installation Instructions

### Prerequisites
- **C/C++ Compiler**: GCC 9.0+, Clang 11+, or MSVC 2019+
- **Build System**: CMake 3.20+ or Ninja
- **Runtime Environment**: Python 3.8+ (for Telematics Dashboard & SIL Test Runner)

### Install Dependencies
To install the system runtime and configuration requirements:

```bash
# Clone the Repository
git clone https://github.com/kondetivasanthi2002/EmbeddedVCU-RTOS.git
cd EmbeddedVCU-RTOS

# Install Python Requirements
pip install -r requirements.txt

# Install Node Manifest Dependencies
npm install
```

---

## 2. Build Instructions

### Compile Core Libraries & Test Executables
The system uses CMake for cross-platform compilation of embedded target headers and host simulation targets.

```bash
# Create Build Directory
mkdir build && cd build

# Configure CMake Environment
cmake ..

# Compile Static Libraries and Test Targets
make -j4
```

### Alternative Python Build Automation
You can also invoke the build system directly using the build helper script:

```bash
python tools/build.py
```

---

## 3. Run Instructions

### Launch the Embedded SIL Telematics Executive Dashboard
To launch the real-time dark executive telematics dashboard on localhost:

```bash
# Start Dashboard Server
python web_dashboard.py
```

Once launched, open your web browser at:
👉 **[http://localhost:8080](http://localhost:8080)**

The dashboard provides real-time interactive management for:
- **RTOS Task Scheduler**: Edit task priority (0–31), state (`RUNNING`, `READY`, `BLOCKED`), stack memory, and create custom RTOS tasks.
- **VCU Dynamics Telemetry**: Adjust vehicle speed, motor RPM, BMS SOC %, drive mode state, and torque vectoring balance.
- **DSP Closed-Loop PID Tuning**: Fine-tune $K_p$, $K_i$, $K_d$ gains and digital filter cutoff frequencies.
- **Automotive CAN Logger**: Transmit custom 11-bit / 29-bit CAN IDs and 8-byte data frames with real-time signal logging.

---

## 4. Testing & Verification Instructions

### Execute 5 Embedded SIL Test Cases
To run the automated unit test harness and verify system integrity:

```bash
# Execute Test Harness
python tools/test_runner.py
```

The test runner verifies:
1. `test_hal_peripherals`: Virtual GPIO pins & UART ring buffer TX/RX payloads.
2. `test_rtos_scheduler`: Priority preemptive task creation & context switching.
3. `test_rtos_ipc`: Message Queue push/pop and Mutex priority inheritance.
4. `test_dsp_control`: PID step response convergence & EKF filter stability.
5. `test_can_obd2_stack`: CANopen Object Dictionary exchanges & OBD-II telemetry query responses.

---

## 5. System Architecture & Module Structure

```
embedded_vcu_rtos/
├── CMakeLists.txt              # Primary CMake Build Specification
├── package.json                # Project Dependency Manifest
├── package-lock.json           # Lockfile Dependency Specifications
├── requirements.txt            # Python Runtime Dependencies
├── README.md                   # Complete Build & Run Documentation
├── web_dashboard.py            # Localhost Dashboard Server
├── index.html                  # Executive Telematics Dashboard UI
├── include/
│   ├── mcu/                    # MCU Memory Maps & NVIC Register Tables
│   ├── hal/                    # Hardware Abstraction Layer (GPIO, ADC, UART, SPI, CAN)
│   ├── kernel/                 # Preemptive RTOS Core (Scheduler, TCB, Mutex, Queue)
│   ├── dsp/                    # Digital Signal Processing (PID, FIR/IIR, EKF)
│   ├── middleware/             # Protocol Stacks (CANopen, OBD-II, Modbus, MQTT-SN)
│   └── vcu_app/                # VCU Application (State Machine, BMS, Torque Vectoring)
├── src/                        # Complete C Driver & Engine Implementations
├── tests/                      # 5 Embedded Unit Test Suites
└── tools/                      # Test Runners & Build Automation Scripts
```