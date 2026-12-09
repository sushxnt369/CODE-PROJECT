#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[50], copy[100], rev[100];
    int len, i, result;

    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    // a) Copy one string into another
    strcpy(copy, str1);
    printf("\na) Copy of first string   : %s\n", copy);

    // b) Reversing the string
    // (strrev() is not available in standard C / GCC, so it is done with strlen and a loop)
    len = strlen(str1);
    for (i = 0; i < len; i++)
        rev[i] = str1[len - 1 - i];
    rev[len] = '\0';
    printf("b) Reverse of first string: %s\n", rev);

    // c) Length of the string
    printf("c) Length of first string : %d\n", (int)strlen(str1));

    // d) Compare two strings
    result = strcmp(str1, str2);
    if (result == 0)
        printf("d) Both strings are equal\n");
    else
        printf("d) Strings are not equal\n");

    // e) Concatenate one string to another
    strcat(str1, str2);
    printf("e) After concatenation    : %s\n", str1);

    return 0;
}