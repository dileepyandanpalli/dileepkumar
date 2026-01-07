
#include <stdio.h>   // Include standard input-output library

int main() {
    int n;                // Number of elements
    int i;                // Loop counter
    int sum = 0;          // Variable to store sum
    int largest, smallest; // Variables to store largest and smallest values

    // Ask the user for the number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];   // Declare array with size n (no hardcoding)

    // Read n elements into the array
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Initialize largest and smallest with the first element
    largest = arr[0];
    smallest = arr[0];

    // Iterate through the array to calculate sum, largest, and smallest
    for (i = 0; i < n; i++) {
        sum += arr[i];   // Add each element to sum

        if (arr[i] > largest) {
            largest = arr[i];   // Update largest
        }
        if (arr[i] < smallest) {
            smallest = arr[i];  // Update smallest
        }
    }

    // Calculate average
    float average = (float)sum / n;

    // Print results neatly
    printf("\n--- Results ---\n");
    printf("Sum      : %d\n", sum);
    printf("Average  : %.2f\n", average);
    printf("Largest  : %d\n", largest);
    printf("Smallest : %d\n", smallest);

    return 0;   // End of program
}

