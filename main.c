
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

char* calculateGrade(float percentage, int passed) {
    if (!passed) return "F";
    else if (percentage >= 90) return "A+";
    else if (percentage >= 80) return "A";
    else if (percentage >= 70) return "B";
    else if (percentage >= 60) return "C";
    else if (percentage >= 50) return "D";
    else return "E";
}

int getMarks(int subject) {
    char input[100];
    char *end;
    long value;

    while (1) {
        printf("Enter marks for Subject %d (0-100): ", subject);

        if (fgets(input, sizeof(input), stdin) == NULL) {
            printf("Input error. Try again.\n");
            clearerr(stdin);
            continue;
        }

        value = strtol(input, &end, 10);

        while (isspace((unsigned char)*end)) {
            end++;
        }

        if (end == input || *end != '\0' || value < 0 || value > 100) {
            printf("Invalid input! Enter a whole number between 0 and 100.\n");
            continue;
        }

        return (int)value;
    }
}

int main() {
    char name[100];
    int marks[3];
    int total = 0;
    int passed = 1;
    float average, percentage;

    printf("=================================\n");
    printf("   STUDENT MARKS MANAGEMENT SYSTEM\n");
    printf("=================================\n");

    printf("Enter student name: ");

    if (fgets(name, sizeof(name), stdin) == NULL) {
        printf("Unable to read student name.\n");
        return 1;
    }

    name[strcspn(name, "\n")] = '\0';

    for (int i = 0; i < 3; i++) {
        marks[i] = getMarks(i + 1);
        total += marks[i];

        if (marks[i] < 33) {
            passed = 0;
        }
    }

    average = total / 3.0;
    percentage = (total / 300.0) * 100;

    printf("\n========== STUDENT RESULT ==========\n");
    printf("Name       : %s\n", name);
    printf("Total      : %d / 300\n", total);
    printf("Average    : %.2f\n", average);
    printf("Percentage : %.2f%%\n", percentage);

    printf("Result     : %s\n", passed ? "PASS" : "FAIL");
    printf("Grade      : %s\n", calculateGrade(percentage, passed));

    printf("====================================\n");

    return 0;
}

