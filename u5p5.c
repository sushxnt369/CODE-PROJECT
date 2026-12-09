#include <stdio.h>

int main() {
    FILE *fp;
    char filename[50];
    char ch, last = '\n';
    int lines = 0;

    printf("Enter the file name (e.g., sample.txt): ");
    scanf("%s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: File not found!\n");
        return 1;
    }

    // Read character by character; each '\n' marks the end of a line
    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n')
            lines++;
        last = ch;
    }

    // If the last line has no '\n' at the end, count it too
    if (last != '\n')
        lines++;

    printf("Number of lines in %s = %d\n", filename, lines);

    fclose(fp);

    return 0;
}