#include <stdio.h>

/* This is a multi-line comment.
   It can span many lines.
   The compiler ignores everything inside it. */

int main() {
    // This is a single-line comment
    int x = 10;    // comment after a statement

    /* Multi-line comment can also
       be used inside functions */
    printf("Value of x = %d\n", x);

    // printf("This line is commented out and will not run\n");

    return 0;
}