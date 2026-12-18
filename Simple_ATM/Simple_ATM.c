#include <stdio.h>

int main() {

    int pin, choice;
    const int correctPIN = 1234; // Demo PIN
    float balance = 10000.00;
    float amount;

    printf("\n===== Simple ATM =====\n");

    printf("Enter your PIN: ");

    if (scanf("%d", &pin) != 1) {
        printf("Invalid PIN input!\n");
        return 1;
    }

    if (pin != correctPIN) {
        printf("Incorrect PIN!\n");
        return 0;
    }

    printf("\nLogin Successful!\n");

    // ATM Menu
    while (1) {

        printf("\n===== ATM Menu =====\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number.\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            continue;
        }

        switch (choice) {

            case 1:
                printf("\nYour Balance = %.2f BDT\n", balance);
                break;

            case 2:
                printf("\nEnter deposit amount: ");

                if (scanf("%f", &amount) != 1) {
                    printf("Invalid amount!\n");

                    int ch;
                    while ((ch = getchar()) != '\n' && ch != EOF);
                    break;
                }

                if (amount > 0) {
                    balance += amount;

                    printf("Deposit Successful!\n");
                    printf("New Balance = %.2f BDT\n", balance);
                }
                else {
                    printf("Invalid amount!\n");
                }
                break;

            case 3:
                printf("\nEnter withdrawal amount: ");

                if (scanf("%f", &amount) != 1) {
                    printf("Invalid amount!\n");

                    int ch;
                    while ((ch = getchar()) != '\n' && ch != EOF);
                    break;
                }

                if (amount > 0 && amount <= balance) {
                    balance -= amount;

                    printf("Withdrawal Successful!\n");
                    printf("Remaining Balance = %.2f BDT\n", balance);
                }
                else {
                    printf("Insufficient balance or invalid amount!\n");
                }
                break;

            case 4:
                printf("\nThank you for using the ATM!\n");
                return 0;

            default:
                printf("Invalid choice! Please select 1 to 4.\n");
        }
    }

    return 0;
}
