/* Main Executable Application Entry Point for Embedded VCU RTOS System */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#include "mcu_cortex_m4.h"
#include "hal_gpio.h"
#include "hal_uart.h"
#include "hal_can.h"
#include "rtos_task.h"
#include "rtos_scheduler.h"
#include "dsp_pid.h"
#include "canopen_stack.h"
#include "vcu_state_machine.h"

int main(int argc, char** argv) {
    printf("==================================================\n");
    printf(" Starting Embedded VCU RTOS System Core          \n");
    printf("==================================================\n");

    /* 1. Low-level Hardware Abstraction Layer Initialization */
    printf("[1/5] Initializing Hardware Abstraction Layer (HAL)...\n");
    hal_gpio_init();
    hal_uart_init();
    hal_can_init();

    /* 2. Real-Time Preemptive Kernel Scheduler Initialization */
    printf("[2/5] Bootstrapping Priority Preemptive RTOS Kernel...\n");
    rtos_task_init();
    rtos_scheduler_init();

    /* 3. Closed-Loop DSP & Digital Signal Processing Setup */
    printf("[3/5] Calibrating PID Motor Control & Kalman Filter...\n");
    dsp_pid_init();

    /* 4. Automotive Middleware & Protocol Stacks */
    printf("[4/5] Initializing CANopen & OBD-II Diagnostics...\n");
    canopen_stack_init();

    /* 5. VCU Drive State Machine Main Loop */
    printf("[5/5] Launching Vehicle Control Unit State Machine...\n");
    vcu_state_machine_init();

    printf("\n[SUCCESS] Embedded VCU RTOS Running Successfully!\n");
    return 0;
}
