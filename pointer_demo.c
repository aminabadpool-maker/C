#include <stdio.h>

int main(void) {
    int number = 42;
    int *ptr = &number;

    printf("مقدار number: %d\n", number);
    printf("آدرس number: %p\n", (void *)&number);
    printf("مقدار ذخیره شده در ptr (همان آدرس): %p\n", (void *)ptr);
    printf("مقدار خوانده شده از طریق *ptr: %d\n", *ptr);

    *ptr = 100;
    printf("مقدار جدید number بعد از تغییر از طریق *ptr: %d\n", number);

    return 0;
}
