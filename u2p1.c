#include <stdio.h>

int main() {
    int a = 10, b = 5, c = 2;
    int r1, r2, r3, r4, r5;

    r1 = a + b * c;          // * before +  -> 10 + 10
    r2 = (a + b) * c;        // brackets first -> 15 * 2
    r3 = a / b + c;          // / before +  -> 2 + 2
    r4 = a % 3 + b * c;      // % and * before + -> 1 + 10
    r5 = a > b && b > c;     // relational first, then && -> 1 && 1

    printf("a + b * c       = %d\n", r1);
    printf("(a + b) * c     = %d\n", r2);
    printf("a / b + c       = %d\n", r3);
    printf("a %% 3 + b * c   = %d\n", r4);
    printf("a > b && b > c  = %d\n", r5);

    return 0;
}