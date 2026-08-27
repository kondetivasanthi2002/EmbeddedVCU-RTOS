cmake_minimum_required(VERSION 3.20)
project(EmbeddedVCU_RTOS C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

include_directories(
    include/mcu
    include/hal
    include/kernel
    include/dsp
    include/middleware
    include/vcu_app
    tests
)

file(GLOB MCU_SOURCES "src/mcu/*.c")
file(GLOB HAL_SOURCES "src/hal/*.c")
file(GLOB KERNEL_SOURCES "src/kernel/*.c")
file(GLOB DSP_SOURCES "src/dsp/*.c")
file(GLOB MIDDLEWARE_SOURCES "src/middleware/*.c")
file(GLOB VCU_APP_SOURCES "src/vcu_app/*.c")

set(ALL_LIB_SOURCES
    ${MCU_SOURCES}
    ${HAL_SOURCES}
    ${KERNEL_SOURCES}
    ${DSP_SOURCES}
    ${MIDDLEWARE_SOURCES}
    ${VCU_APP_SOURCES}
)

add_library(vcu_rtos_core STATIC ${ALL_LIB_SOURCES})

# Executable Main Target
add_executable(embedded_vcu_rtos src/main.c)
target_link_libraries(embedded_vcu_rtos vcu_rtos_core)

# Test Executables
add_executable(test_hal_peripherals tests/test_hal_peripherals.c)
target_link_libraries(test_hal_peripherals vcu_rtos_core)

add_executable(test_rtos_scheduler tests/test_rtos_scheduler.c)
target_link_libraries(test_rtos_scheduler vcu_rtos_core)

add_executable(test_rtos_ipc tests/test_rtos_ipc.c)
target_link_libraries(test_rtos_ipc vcu_rtos_core)

add_executable(test_dsp_control tests/test_dsp_control.c)
target_link_libraries(test_dsp_control vcu_rtos_core)

add_executable(test_can_obd2_stack tests/test_can_obd2_stack.c)
target_link_libraries(test_can_obd2_stack vcu_rtos_core)
