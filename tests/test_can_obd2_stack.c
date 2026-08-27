#include "test_framework.h"
#include "canopen_stack.h"
#include "obd2_telemetry.h"

void test_canopen_sdo_pdo_exchange(void) {
    ASSERT_EQ(0, canopen_stack_init());
    uint8_t sdo_pkt[16] = {0x40, 0x00, 0x10, 0x00};
    int32_t res = canopen_stack_process_channel_0(1, 0x08, sdo_pkt, 16);
    ASSERT_TRUE(res > 0);
    ASSERT_EQ(0, canopen_stack_deinit());
}

void test_obd2_pid_parameter_query(void) {
    ASSERT_EQ(0, obd2_telemetry_init());
    uint8_t req[8] = {0x02, 0x01, 0x0C, 0x55, 0x55, 0x55, 0x55, 0x55};
    int32_t res = obd2_telemetry_process_channel_3(1, 0x02, req, 8);
    ASSERT_TRUE(res > 0);
    ASSERT_EQ(0, obd2_telemetry_deinit());
}

int main(void) {
    printf("=== TEST CASE 5: AUTOMOTIVE CAN & OBD-II STACK ===\n");
    RUN_TEST_CASE(test_canopen_sdo_pdo_exchange);
    RUN_TEST_CASE(test_obd2_pid_parameter_query);
    printf("Passed: %d, Failed: %d\n\n", g_tests_passed, g_tests_failed);
    return g_tests_failed > 0 ? 1 : 0;
}
