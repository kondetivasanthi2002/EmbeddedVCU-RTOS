# Embedded VCU RTOS Architecture & Software Specifications

## System Topology & Execution Flow
1. **Reset Handler & Early Hardware Init**: Virtual NVIC and RCC memory map initialization.
2. **RTOS Core Scheduler Setup**: Task control block pre-allocation and priority queue setup.
3. **Peripheral Drivers**: Virtual HAL instantiation for GPIO, ADC, PWM, UART, SPI, I2C, CAN.
4. **DSP & Control Loop**: Extended Kalman Filter and PID controller step loops.
5. **Automotive Protocols**: CANopen SDO/PDO message dictionary processing and OBD-II response handler.
6. **Vehicle Control Application**: Battery Management System (BMS) and Electric Vehicle torque vectoring state machine.
