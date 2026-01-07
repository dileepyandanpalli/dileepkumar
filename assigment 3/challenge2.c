#include <stdio.h>   // Include standard input-output library

int main() {
    char name[50];   // Character array to store the name (string)
    int age;         // Integer variable to store age
    float salary;    // Float variable to store salary

    // Ask the user for their name
    printf("Enter your name: ");
    scanf("%s", name);   // %s is used for strings (reads until space)

    // Ask the user for their age
    printf("Enter your age: ");
    scanf("%d", &age);   // %d is used for integers

    // Ask the user for their salary
    printf("Enter your salary: ");
    scanf("%f", &salary); // %f is used for floating-point numbers

    // Print the collected information neatly
    printf("\n--- User Information ---\n");
    printf("Name   : %s\n", name);
    printf("Age    : %d\n", age);
    printf("Salary : %.2f\n", salary); // %.2f prints salary with 2 decimal places

    return 0;  // End of program
}