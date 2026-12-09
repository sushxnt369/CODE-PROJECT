#include <stdio.h>

int main() {
    int num = 50;
    int *ptr;        // pointer to int
    int **dptr;      // pointer to pointer

    ptr = &num;
    dptr = &ptr;

    printf("Value of num (num)         = %d\n", num);
    printf("Value using pointer (*ptr) = %d\n", *ptr);
    printf("Value using double pointer (**dptr) = %d\n", **dptr);

    printf("\nAddress of num  = %p\n", (void *)&num);
    printf("Value of ptr    = %p (address of num)\n", (void *)ptr);
    printf("Value of dptr   = %p (address of ptr)\n", (void *)dptr);

    return 0;
}