
#include <stdio.h>   // Standard input-output library

int main() {
    FILE *fp;   // File pointer
    char text[100];

    // --- Step 1: Write text to a file ---
    fp = fopen("data.txt", "w");   // Open file in write mode
    if (fp == NULL) {              // Error handling
        printf("Error: Could not open file for writing.\n");
        return 1;                  // Exit program
    }

    fprintf(fp, "Hello, this is the first line of text.\n"); // Write text
    fclose(fp);   // Close file after writing

    // --- Step 2: Read text from the file ---
    fp = fopen("data.txt", "r");   // Open file in read mode
    if (fp == NULL) {
        printf("Error: Could not open file for reading.\n");
        return 1;
    }

    printf("\n--- Reading from file ---\n");
    while (fscanf(fp, "%[^\n]\n", text) != EOF) {  // Read line by line
        printf("%s\n", text);
    }
    fclose(fp);   // Close file after reading

    // --- Step 3: Append new text to the file ---
    fp = fopen("data.txt", "a");   // Open file in append mode
    if (fp == NULL) {
        printf("Error: Could not open file for appending.\n");
        return 1;
    }

    fprintf(fp, "This is appended text.\n");   // Append text
    fclose(fp);   // Close file after appending

    // --- Step 4: Read again to confirm append ---
    fp = fopen("data.txt", "r");
    if (fp == NULL) {
        printf("Error: Could not open file for final reading.\n");
        return 1;
    }

    printf("\n--- Final File Content ---\n");
    while (fscanf(fp, "%[^\n]\n", text) != EOF) {
        printf("%s\n", text);
    }
    fclose(fp);

    return 0;   // End of program
}
