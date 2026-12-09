#include <stdio.h>

int main() {
    int arr[50], n, i, sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];       // add each element to sum
    }

    printf("Sum of all elements = %d\n", sum);

    return 0;
}