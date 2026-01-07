
#include <stdio.h>   // Include standard input-output library

int main() {
    int i, j;   // Loop control variables

    // Outer loop: controls the number of rows (1 to 5)
    for (i = 1; i <= 5; i++) {
        
        // Inner loop: prints '*' i times in each row
        for (j = 1; j <= i; j++) {
            printf("*");   // Print a star without newline
        }
        
        printf("\n");      // Move to the next line after each row
    }

    return 0;   // End of program
}

