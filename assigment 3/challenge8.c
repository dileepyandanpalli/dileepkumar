

#include <stdio.h>   // Standard input-output library

// Define a structure to store student information
struct Student {
    char name[50];   // Student name
    int roll;        // Roll number
    float marks;     // Marks
    char grade;      // Grade (calculated later)
};

int main() {
    int n, i;   // Number of students and loop counter

    // Ask user how many students to store
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];   // Array of structures

    // Input details for each student
    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i+1);

        printf("Name: ");
        scanf("%s", students[i].name);   // Read string (no spaces)

        printf("Roll number: ");
        scanf("%d", &students[i].roll);

        printf("Marks: ");
        scanf("%f", &students[i].marks);

        // Calculate grade based on marks
        if (students[i].marks >= 90) {
            students[i].grade = 'A';
        } else if (students[i].marks >= 75) {
            students[i].grade = 'B';
        } else if (students[i].marks >= 50) {
            students[i].grade = 'C';
        } else {
            students[i].grade = 'F';   // Fail
        }
    }

    // Print all student details
    printf("\n--- Student Records ---\n");
    for (i = 0; i < n; i++) {
        printf("Name   : %s\n", students[i].name);
        printf("Roll   : %d\n", students[i].roll);
        printf("Marks  : %.2f\n", students[i].marks);
        printf("Grade  : %c\n", students[i].grade);
        printf("-----------------------\n");
    }

    return 0;   // End of program
}

