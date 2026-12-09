#include <stdio.h>

int main() {
    int age;
    float height;
    double salary;
    char grade;
    char name[30];

    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter your height in feet: ");
    scanf("%f", &height);
    printf("Enter your salary: ");
    scanf("%lf", &salary);
    printf("Enter your grade (A-F): ");
    scanf(" %c", &grade);          // space before %c skips the leftover newline

    printf("\n--- Details Entered ---\n");
    printf("Name   : %s\n", name);
    printf("Age    : %d\n", age);
    printf("Height : %.1f ft\n", height);
    printf("Salary : %.2lf\n", salary);
    printf("Grade  : %c\n", grade);

    return 0;
}