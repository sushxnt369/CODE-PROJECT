#include <stdio.h>

int main() {
    int num = 25;
    int *ptr;

    ptr = &num;      // pointer stores the address of num

    printf("Using variable:\n");
    printf("Value of num   = %d\n", num);
    printf("Address of num = %p\n", (void *)&num);

    printf("\nUsing pointer:\n");
    printf("Value of ptr (address stored) = %p\n", (void *)ptr);
    printf("Value pointed by ptr (*ptr)   = %d\n", *ptr);
    printf("Address of ptr itself         = %p\n", (void *)&ptr);

    return 0;
}