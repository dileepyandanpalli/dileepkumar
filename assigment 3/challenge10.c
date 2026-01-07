
#include <stdio.h>   // Standard input-output library

// Function to swap two numbers using pointers
void swap(int *a, int *b) {
    int temp = *a;   // Store value at address a
    *a = *b;         // Assign value at address b to a
    *b = temp;       // Assign temp to b
}

int main() {
    int x, y;
    int n, i;

    // Input two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    // Print original values and addresses
    printf("\nBefore Swap:\n");
    printf("x = %d, Address of x = %p\n", x, (void*)&x);
    printf("y = %d, Address of y = %p\n", y, (void*)&y);

    // Swap using pointers
    swap(&x, &y);

    // Print swapped values and addresses
    printf("\nAfter Swap:\n");
    printf("x = %d, Address of x = %p\n", x, (void*)&x);
    printf("y = %d, Address of y = %p\n", y, (void*)&y);

    // Array traversal using pointers
    printf("\nEnter number of elements in array: ");
    scanf("%d", &n);

    int arr[n];   // Array of size n

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);   // Input using indexing (only for reading)
    }

    // Traverse array using pointers (no indexing for output)
    int *ptr = arr;   // Pointer to first element
    printf("\nArray elements (using pointers):\n");
    for (i = 0; i < n; i++) {
        printf("Value = %d, Address = %p\n", *(ptr+i), (void*)(ptr+i));
    }

    return 0;   // End of program
}

