#include <stdio.h>

struct Student {
    int rollNo;
    char name[30];
    float marks[3];
};

int main() {
    struct Student s;
    float total = 0, average;
    int i;

    printf("Enter roll number: ");
    scanf("%d", &s.rollNo);
    printf("Enter name: ");
    scanf("%s", s.name);

    for (i = 0; i < 3; i++) {
        printf("Enter marks of subject %d: ", i + 1);
        scanf("%f", &s.marks[i]);
        total = total + s.marks[i];
    }

    average = total / 3;

    printf("\n--- Student Details ---\n");
    printf("Roll No       : %d\n", s.rollNo);
    printf("Name          : %s\n", s.name);
    printf("Total Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", average);

    return 0;
}