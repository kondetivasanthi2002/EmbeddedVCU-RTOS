/* Simple Embedded Unit Test Framework */
#ifndef TEST_FRAMEWORK_H
#define TEST_FRAMEWORK_H
#include <stdio.h>

static int g_tests_passed = 0;
static int g_tests_failed = 0;

#define ASSERT_EQ(exp, act) do { \
    if ((exp) == (act)) { \
        g_tests_passed++; \
    } else { \
        g_tests_failed++; \
        printf("  [FAIL] Line %d: Expected %ld, got %ld\n", __LINE__, (long)(exp), (long)(act)); \
    } \
} while(0)

#define ASSERT_TRUE(cond) ASSERT_EQ(1, (cond) ? 1 : 0)

#define RUN_TEST_CASE(test_fn) do { \
    printf("[RUNNING TEST] " #test_fn "...\n"); \
    test_fn(); \
} while(0)

#endif
