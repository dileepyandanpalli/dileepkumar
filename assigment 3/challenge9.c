

#include <stdio.h>   // Standard input-output library

// Function to add two numbers
int add(int a, int b) {
    return a + b;   // Return sum
}

// Function to subtract two numbers
int subtract(int a, int b) {
    return a - b;   // Return difference
}

// Function to multiply two numbers
int multiply(int a, int b) {
    return a * b;   // Return product
}

// Function to divide two numbers
float divide(int a, int b) {
    if (b == 0) {
        // Handle division by zero
        printf("Error: Division by zero!\n");
        return 0;   // Return 0 as a safe fallback
    }
    return (float)a / b;   // Return quotient as float
}

int main() {
    int num1, num2;   // Variables to store input numbers

    // Input two numbers
    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    // Call functions and print results
    printf("\n--- Results ---\n");
    printf("Addition       : %d\n", add(num1, num2));
    printf("Subtraction    : %d\n", subtract(num1, num2));
    printf("Multiplication : %d\n", multiply(num1, num2));
    printf("Division       : %.2f\n", divide(num1, num2));

    return 0;   // End of program
}

