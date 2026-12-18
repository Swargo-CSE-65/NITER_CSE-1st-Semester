#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int userChoice, computerChoice;

    // Random number generation
    srand(time(NULL));

    printf("\n===== Rock Paper Scissors Game =====\n");

    printf("\nChoose your option:\n");
    printf("1. Rock\n");
    printf("2. Paper\n");
    printf("3. Scissors\n");

    printf("\nEnter your choice: ");

    // Input validation
    if (scanf("%d", &userChoice) != 1) {
        printf("Invalid input! Please enter a number.\n");
        return 1;
    }

    if (userChoice < 1 || userChoice > 3) {
        printf("Invalid choice! Please choose 1, 2, or 3.\n");
        return 1;
    }

    // Generate computer choice
    computerChoice = rand() % 3 + 1;

    printf("\nYou chose: ");

    switch (userChoice) {
        case 1:
            printf("Rock\n");
            break;

        case 2:
            printf("Paper\n");
            break;

        case 3:
            printf("Scissors\n");
            break;
    }

    printf("Computer chose: ");

    switch (computerChoice) {
        case 1:
            printf("Rock\n");
            break;

        case 2:
            printf("Paper\n");
            break;

        case 3:
            printf("Scissors\n");
            break;
    }

    // Determine the winner
    if (userChoice == computerChoice) {
        printf("\nResult: Draw!\n");
    }

    else if (
        (userChoice == 1 && computerChoice == 3) ||
        (userChoice == 2 && computerChoice == 1) ||
        (userChoice == 3 && computerChoice == 2)
    ) {
        printf("\nResult: You Win!\n");
    }

    else {
        printf("\nResult: Computer Wins!\n");
    }

    return 0;
}
