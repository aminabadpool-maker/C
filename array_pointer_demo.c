#include <stdio.h>

int main(void) {
    int scores[4] = {10, 20, 30, 40};
    int *ptr = scores;

    printf("آدرس عنصر اول با &scores[0]: %p\n", (void *)&scores[0]);
    printf("مقدار ذخیره شده در ptr (آغاز آرایه): %p\n\n", (void *)ptr);

    for (int i = 0; i < 4; i++) {
        printf("خانه %d -> آدرس: %p | مقدار با *(ptr + %d): %d | مقدار با scores[%d]: %d\n",
               i,
               (void *)(ptr + i),
               i,
               *(ptr + i),
               i,
               scores[i]);
    }

    return 0;
}
