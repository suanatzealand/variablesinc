#include "./libs/unity/unity.h"
#include <stdlib.h>
#include <stdbool.h>

#define GREEN "\033[42m"
#define BRIGHTBLUE "\x1b[94m"
#define RED   "\033[41m"
#define YELLOW "\033[40m"
#define RESET "\033[0m"


#define RUN_TEST_WITH_MSG(func) \
    do { \
        printf("\n" BRIGHTBLUE "RUNNING TEST: %s" RESET "\n", #func); \
        RUN_TEST(func); \
    } while (0)


void setUp(void) {
    // denne bruges kun, hvis vi skal sætte noget op før test, vi bruger den ikke nu
}
void tearDown(void) {
    // denne bruges kun, hvis vi skal rydde op efter vores test, vi bruger den ikke nu
}

void test_must_pass(void) {
    // given
    int expectedResult = 4;

    // when
    int actualResult = 2+2;

    // then
    TEST_ASSERT_MESSAGE(actualResult == expectedResult, "test_must_pass failed, but must pass (OK)");
}

void test_must_fail(void) {
    // given
    int expectedResult = 3;

    // when
    int actualResult = 2+2;

    // then
    TEST_ASSERT_MESSAGE(actualResult == expectedResult, "test_must_fail failed, as expected (!)");
}

void test_must_skip(void) {
    // given
    TEST_IGNORE_MESSAGE("test_must_skip is skipped (OK)");
    
    // when
    TEST_ASSERT_MESSAGE(false, "(!)"); // to show that a skipped test can't fail

    // then
    abort(); // to show a skipped test can't crash

}

void test_must_crash(void) {
    // given
    // pass

    // when
    abort();

    // then
    TEST_IGNORE_MESSAGE("(!)"); // to show a crash test can't be ignored
    TEST_ASSERT_MESSAGE(false, "(!)"); // to show a crashed test can't fail
}

int main(void) {
    UNITY_BEGIN();
    printf("\n\n----\n"GREEN "Testing started" RESET "\n");
    RUN_TEST_WITH_MSG(test_must_pass);
    RUN_TEST_WITH_MSG(test_must_fail);
    RUN_TEST_WITH_MSG(test_must_skip);
    RUN_TEST_WITH_MSG(test_must_crash);
    printf(GREEN "All tests completed" RESET "\n----\n\n");

    return UNITY_END();
}
