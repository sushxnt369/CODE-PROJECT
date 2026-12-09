#include <stdio.h>

int main() {
    int intArr[3];
    float floatArr[3];
    char charArr[3];
    int i;

    printf("Enter 3 integers: ");
    for (i = 0; i < 3; i++)
        scanf("%d", &intArr[i]);

    printf("Enter 3 floats: ");
    for (i = 0; i < 3; i++)
        scanf("%f", &floatArr[i]);

    printf("Enter 3 characters (separated by spaces): ");
    for (i = 0; i < 3; i++)
        scanf(" %c", &charArr[i]);

    printf("\n--- Integer Array ---\n");
    for (i = 0; i < 3; i++)
        printf("Value = %d, Address = %p\n", intArr[i], (void *)&intArr[i]);

    printf("\n--- Float Array ---\n");
    for (i = 0; i < 3; i++)
        printf("Value = %.2f, Address = %p\n", floatArr[i], (void *)&floatArr[i]);

    printf("\n--- Character Array ---\n");
    for (i = 0; i < 3; i++)
        printf("Value = %c, Address = %p\n", charArr[i], (void *)&charArr[i]);

    return 0;
}