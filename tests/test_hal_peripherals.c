#include "test_framework.h"
#include "hal_gpio.h"
#include "hal_uart.h"
#include "hal_spi.h"
#include "hal_can.h"

void test_hal_gpio_virtual_pins(void) {
    ASSERT_EQ(0, hal_gpio_init());
    uint8_t buffer[16] = {0x01, 0x02, 0x03, 0x04};
    int32_t status = hal_gpio_process_channel_0(1, 0x05, buffer, 4);
    ASSERT_TRUE(status > 0);
    ASSERT_EQ(0, hal_gpio_deinit());
}

void test_hal_uart_ring_buffer(void) {
    ASSERT_EQ(0, hal_uart_init());
    uint8_t tx_buf[32] = "HAL_UART_TEST_PAYLOAD";
    int32_t res = hal_uart_process_channel_1(2, 0x01, tx_buf, 21);
    ASSERT_TRUE(res > 0);
    ASSERT_EQ(0, hal_uart_deinit());
}

int main(void) {
    printf("=== TEST CASE 1: HAL VIRTUAL PERIPHERALS ===\n");
    RUN_TEST_CASE(test_hal_gpio_virtual_pins);
    RUN_TEST_CASE(test_hal_uart_ring_buffer);
    printf("Passed: %d, Failed: %d\n\n", g_tests_passed, g_tests_failed);
    return g_tests_failed > 0 ? 1 : 0;
}
