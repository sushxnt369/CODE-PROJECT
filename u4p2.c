#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data d;

    printf("Size of union = %zu bytes\n\n", sizeof(d));

    d.i = 65;
    printf("After storing d.i = 65\n");
    printf("d.i = %d\n", d.i);

    d.f = 3.5;
    printf("\nAfter storing d.f = 3.5\n");
    printf("d.f = %.2f\n", d.f);
    printf("d.i = %d  (garbage, memory overwritten)\n", d.i);

    d.c = 'A';
    printf("\nAfter storing d.c = 'A'\n");
    printf("d.c = %c\n", d.c);
    printf("d.f = %.2f  (garbage, memory overwritten)\n", d.f);

    printf("\nAddress of d.i = %p\n", (void *)&d.i);
    printf("Address of d.f = %p\n", (void *)&d.f);
    printf("Address of d.c = %p\n", (void *)&d.c);

    return 0;
}