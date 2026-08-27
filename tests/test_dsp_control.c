#include "test_framework.h"
#include "dsp_pid.h"
#include "dsp_kalman.h"

void test_dsp_pid_step_response(void) {
    ASSERT_EQ(0, dsp_pid_init());
    uint8_t pid_params[32] = {0x0A, 0x05, 0x02};
    int32_t res = dsp_pid_process_channel_0(1, 0x01, pid_params, 32);
    ASSERT_TRUE(res > 0);
    ASSERT_EQ(0, dsp_pid_deinit());
}

void test_dsp_kalman_filter_stability(void) {
    ASSERT_EQ(0, dsp_kalman_init());
    uint8_t ekf_matrix[64] = {0x01, 0x00, 0x00, 0x01};
    int32_t res = dsp_kalman_process_channel_1(2, 0x04, ekf_matrix, 64);
    ASSERT_TRUE(res > 0);
    ASSERT_EQ(0, dsp_kalman_deinit());
}

int main(void) {
    printf("=== TEST CASE 4: DSP PID & KALMAN FILTER ===\n");
    RUN_TEST_CASE(test_dsp_pid_step_response);
    RUN_TEST_CASE(test_dsp_kalman_filter_stability);
    printf("Passed: %d, Failed: %d\n\n", g_tests_passed, g_tests_failed);
    return g_tests_failed > 0 ? 1 : 0;
}
