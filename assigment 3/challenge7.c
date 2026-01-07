

#include <stdio.h>   // Standard input-output library

int main() {
    char str[100];       // Array to store the input string
    char rev[100];       // Array to store the reversed string
    int i, j, length = 0;
    int vowelCount = 0;
    int isPalindrome = 1; // Assume palindrome initially

    // Input string from user
    printf("Enter a string: ");
    scanf("%s", str);   // %s reads string (no spaces)

    // Step 1: Find length of string manually
    for (i = 0; str[i] != '\0'; i++) {
        length++;
    }

    // Step 2: Reverse string manually (no library functions)
    for (i = length - 1, j = 0; i >= 0; i--, j++) {
        rev[j] = str[i];
    }
    rev[j] = '\0';   // Null-terminate reversed string

    // Step 3: Count vowels by traversing string
    for (i = 0; i < length; i++) {
        char ch = str[i];
        if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ||
            ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U') {
            vowelCount++;
        }
    }

    // Step 4: Check palindrome (compare original and reversed)
    for (i = 0; i < length; i++) {
        if (str[i] != rev[i]) {
            isPalindrome = 0; // Not palindrome
            break;
        }
    }

    // Output results
    printf("\n--- Results ---\n");
    printf("Original String : %s\n", str);
    printf("Reversed String : %s\n", rev);
    printf("Vowel Count     : %d\n", vowelCount);
    if (isPalindrome) {
        printf("Palindrome Check: YES\n");
    } else {
        printf("Palindrome Check: NO\n");
    }

    return 0;   // End of program
}

