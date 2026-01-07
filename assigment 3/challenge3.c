
#include <stdio.h>   // Include standard input-output library

int main() {
    int num1, num2;       // Variables to store two numbers
    char op;              // Variable to store operator (+, -, *, /)

    // Ask the user for two numbers
    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    // Ask the user for an operator
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);   // Space before %c ensures it skips any leftover newline

    // Use switch-case to perform calculation
    switch(op) {
        case '+':
            printf("Result: %d\n", num1 + num2);
            break;

        case '-':
            printf("Result: %d\n", num1 - num2);
            break;

        case '*':
            printf("Result: %d\n", num1 * num2);
            break;

        case '/':
            if (num2 == 0) {
                // Error handling for division by zero
                printf("Error: Division by zero is not allowed.\n");
            } else {
                printf("Result: %.2f\n", (float)num1 / num2); 
                // Cast to float for decimal division
            }
            break;

        default:
            // Handle invalid operator input
            printf("Error: Invalid operator entered.\n");
    }

    return 0;   // End of p
}



