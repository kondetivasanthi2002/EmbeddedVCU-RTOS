#include "test_framework.h"
#include "rtos_task.h"
#include "rtos_scheduler.h"

void test_rtos_task_creation(void) {
    ASSERT_EQ(0, rtos_task_init());
    uint8_t dummy_stack[128] = {0};
    int32_t tsk_res = rtos_task_process_channel_0(1, 0x10, dummy_stack, 128);
    ASSERT_TRUE(tsk_res > 0);
    ASSERT_EQ(0, rtos_task_deinit());
}

void test_rtos_preemptive_switch(void) {
    ASSERT_EQ(0, rtos_scheduler_init());
    uint8_t sched_data[64] = {0xAA, 0xBB, 0xCC};
    int32_t res = rtos_scheduler_process_channel_5(3, 0x02, sched_data, 64);
    ASSERT_TRUE(res > 0);
    ASSERT_EQ(0, rtos_scheduler_deinit());
}

int main(void) {
    printf("=== TEST CASE 2: RTOS PREEMPTIVE SCHEDULER ===\n");
    RUN_TEST_CASE(test_rtos_task_creation);
    RUN_TEST_CASE(test_rtos_preemptive_switch);
    printf("Passed: %d, Failed: %d\n\n", g_tests_passed, g_tests_failed);
    return g_tests_failed > 0 ? 1 : 0;
}
