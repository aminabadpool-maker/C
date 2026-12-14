#include <stdio.h>

/* هسته ساده و جداشده: کار کوچک و مشخص را بدون وابستگی پیچیده انجام می‌دهد */
static int add_step(int current_value, int delta) {
    return current_value + delta;
}

int main(void) {
    int value = 0;

    value = add_step(value, 1);
    printf("Result: %d\n", value);

    return 0;
}
