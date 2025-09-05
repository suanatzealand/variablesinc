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



void test_int_min_value(void) {
    // given
    int minValueInt = -2147483648;
    char expectedResultText[50] = "-2147483648";
    
    // when I convert my integer (int) into a text (char[50])
    char actualResultText[50];
    snprintf(actualResultText, sizeof(actualResultText), "%d", minValueInt); 

    // then
    TEST_ASSERT_EQUAL_STRING(actualResultText, expectedResultText); 
}

void test_int_below_min_value(void) {
    // given
    int minValueInt = -2147483649;
    char expectedResultText[50] = "-2147483649";
    
    // when I convert my integer (int) into a text (char[50])
    char actualResultText[50];
    snprintf(actualResultText, sizeof(actualResultText), "%d", minValueInt); 

    // then
    TEST_ASSERT_EQUAL_STRING(actualResultText, expectedResultText); 
}

void test_int_max_value(void) {
    // given
    int minValueInt = 2147483647;
    char expectedResultText[50] = "2147483647";
    
    // when I convert my integer (int) into a text (char[50])
    char actualResultText[50];
    snprintf(actualResultText, sizeof(actualResultText), "%d", minValueInt); 

    // then
    TEST_ASSERT_EQUAL_STRING(actualResultText, expectedResultText); 
}

void test_int_above_max_value(void) {
    // given
    int minValueInt = 2147483648;
    char expectedResultText[50] = "2147483648";
    
    // when I convert my integer (int) into a text (char[50])
    char actualResultText[50];
    snprintf(actualResultText, sizeof(actualResultText), "%d", minValueInt); 

    // then
    TEST_ASSERT_EQUAL_STRING(actualResultText, expectedResultText); 
}

int main(void) {
    UNITY_BEGIN();
    printf("\n\n----\n"GREEN "Testing started" RESET "\n");
    RUN_TEST_WITH_MSG(test_int_min_value);
    RUN_TEST_WITH_MSG(test_int_below_min_value);
    RUN_TEST_WITH_MSG(test_int_max_value);
    RUN_TEST_WITH_MSG(test_int_above_max_value);
    printf(GREEN "All tests completed" RESET "\n----\n\n");

    return UNITY_END();
}
