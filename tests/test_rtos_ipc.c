#include "test_framework.h"
#include "rtos_queue.h"
#include "rtos_mutex.h"

void test_rtos_message_queue(void) {
    ASSERT_EQ(0, rtos_queue_init());
    uint8_t msg[32] = "CAN_FRAME_PAYLOAD_IPC";
    int32_t res = rtos_queue_process_channel_2(1, 0x00, msg, 21);
    ASSERT_TRUE(res > 0);
    ASSERT_EQ(0, rtos_queue_deinit());
}

void test_rtos_mutex_priority_inheritance(void) {
    ASSERT_EQ(0, rtos_mutex_init());
    uint8_t mtx_buf[16] = {0x00};
    int32_t res = rtos_mutex_process_channel_0(1, 0xFF, mtx_buf, 16);
    ASSERT_TRUE(res > 0);
    ASSERT_EQ(0, rtos_mutex_deinit());
}

int main(void) {
    printf("=== TEST CASE 3: RTOS IPC QUEUE & MUTEX ===\n");
    RUN_TEST_CASE(test_rtos_message_queue);
    RUN_TEST_CASE(test_rtos_mutex_priority_inheritance);
    printf("Passed: %d, Failed: %d\n\n", g_tests_passed, g_tests_failed);
    return g_tests_failed > 0 ? 1 : 0;
}
