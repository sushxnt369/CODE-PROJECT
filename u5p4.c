#include <stdio.h>

int main() {
    FILE *fp;
    int rollNo;
    char name[30];
    float marks;

    // Write mode: creates the file
    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Error: Cannot create file!\n");
        return 1;
    }

    printf("Enter Roll No: ");
    scanf("%d", &rollNo);
    printf("Enter Name: ");
    scanf("%s", name);
    printf("Enter Marks: ");
    scanf("%f", &marks);

    fprintf(fp, "%d %s %.2f\n", rollNo, name, marks);
    fclose(fp);
    printf("\nData saved to student.txt\n");

    // Read mode: display stored data
    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("Error: Cannot open file!\n");
        return 1;
    }

    fscanf(fp, "%d %s %f", &rollNo, name, &marks);
    printf("\n--- Data Read from File ---\n");
    printf("Roll No : %d\n", rollNo);
    printf("Name    : %s\n", name);
    printf("Marks   : %.2f\n", marks);

    fclose(fp);

    return 0;
}