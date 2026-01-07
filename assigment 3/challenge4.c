
#include <stdio.h>   // Include standard input-output library

int main() {
    int num;          // Variable to store the input number
    int i, isPrime=1; // Variables for prime check (assume prime initially)

    // Ask the user for a number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Check if the number is even or odd
    if (num % 2 == 0) {
        printf("The number is Even.\n");
    } else {
        printf("The number is Odd.\n");
    }

    // Check if the number is positive, negative, or zero
    if (num > 0) {
        printf("The number is Positive.\n");
    } else if (num < 0) {
        printf("The number is Negative.\n");
    } else {
        printf("The number is Zero.\n");
    }

    // Prime check using loop (only for numbers greater than 1)
    if (num <= 1) {
        printf("The number is NOT Prime.\n");
    } else {
        for (i = 2; i <= num/2; i++) {   // Loop from 2 to num/2
            if (num % i == 0) {          // If divisible, not prime
                isPrime = 0;
                break;
            }
        }
        if (isPrime) {
            printf("The number is Prime.\n");
        } else {
            printf("The number is NOT Prime.\n");
        }
    }

    return 0;   // End of program
}
