
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Define structure for account
struct Account {
    char name[50];
    int accNo;
    float balance;
};

// Function prototypes
void createAccount(struct Account *acc);
void deposit(struct Account *acc, float amount);
void withdraw(struct Account *acc, float amount);
void checkBalance(struct Account *acc);
void saveToFile(struct Account *acc);

int main() {
    struct Account acc;   // Single account for simplicity
    int choice;
    float amount;

    while (1) {
        // Menu-driven interface
        printf("\n--- Bank Menu ---\n");
        printf("1. Create Account\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Check Balance\n");
        printf("5. Save Data to File\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                createAccount(&acc);   // Pass pointer to struct
                break;
            case 2:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);
                deposit(&acc, amount);
                break;
            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);
                withdraw(&acc, amount);
                break;
            case 4:
                checkBalance(&acc);
                break;
            case 5:
                saveToFile(&acc);
                break;
            case 6:
                printf("Exiting program...\n");
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

// Function to create account
void createAccount(struct Account *acc) {
    printf("Enter account holder name: ");
    scanf("%s", acc->name);
    printf("Enter account number: ");
    scanf("%d", &acc->accNo);
    acc->balance = 0;   // Initialize balance
    printf("Account created successfully!\n");
}

// Function to deposit money
void deposit(struct Account *acc, float amount) {
    if (amount > 0) {
        acc->balance += amount;
        printf("Deposited %.2f successfully!\n", amount);
    } else {
        printf("Invalid deposit amount.\n");
    }
}

// Function to withdraw money
void withdraw(struct Account *acc, float amount) {
    if (amount > 0 && amount <= acc->balance) {
        acc->balance -= amount;
        printf("Withdrawn %.2f successfully!\n", amount);
    } else {
        printf("Error: Insufficient balance or invalid amount.\n");
    }
}

// Function to check balance
void checkBalance(struct Account *acc) {
    printf("Account Holder: %s\n", acc->name);
    printf("Account Number: %d\n", acc->accNo);
    printf("Current Balance: %.2f\n", acc->balance);
}

// Function to save account data to file
void saveToFile(struct Account *acc) {
    FILE *fp = fopen("account.txt", "w");   // Open file in write mode
    if (fp == NULL) {
        printf("Error: Could not open file.\n");
        return;
    }
    fprintf(fp, "Name: %s\n", acc->name);
    fprintf(fp, "Account Number: %d\n", acc->accNo);
    fprintf(fp, "Balance: %.2f\n", acc->balance);
    fclose(fp);
    printf("Data saved to file successfully!\n");
}

