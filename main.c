
#include <stdio.h>
#include <string.h>

// Function to calculate grade
char* calculateGrade(float percentage, int passed) {
    if (!passed)
        return "F";
    else if (percentage >= 90)
        return "A+";
    else if (percentage >= 80)
        return "A";
    else if (percentage >= 70)
        return "B";
    else if (percentage >= 60)
        return "C";
    else if (percentage >= 50)
        return "D";
    else
        return "E";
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
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    // Input marks for three subjects
    for (int i = 0; i < 3; i++) {
        do {
            printf("Enter marks for Subject %d (0-100): ", i + 1);
            scanf("%d", &marks[i]);

            if (marks[i] < 0 || marks[i] > 100) {
                printf("Invalid marks! Enter between 0 and 100.\n");
            }
        } while (marks[i] < 0 || marks[i] > 100);

        total += marks[i];

        if (marks[i] < 33) {
            passed = 0;
        }
    }

    // Calculate results
    average = total / 3.0;
    percentage = (total / 300.0) * 100;

    // Display results
    printf("\n========== STUDENT RESULT ==========\n");
    printf("Name       : %s\n", name);
    printf("Total      : %d / 300\n", total);
    printf("Average    : %.2f\n", average);
    printf("Percentage : %.2f%%\n", percentage);

    if (passed)
        printf("Result     : PASS\n");
    else
        printf("Result     : FAIL\n");

    printf("Grade      : %s\n", calculateGrade(percentage, passed));
    printf("====================================\n");

    return 0;
}
