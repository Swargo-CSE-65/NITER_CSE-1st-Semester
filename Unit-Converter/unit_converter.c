#include <stdio.h>

int main() {

    int choice;
    float value, result;

    printf("\n===== UNIT CONVERTER =====\n");

    printf("\n1. Kilometer to Meter\n");
    printf("2. Meter to Kilometer\n");
    printf("3. Celsius to Fahrenheit\n");
    printf("4. Fahrenheit to Celsius\n");
    printf("5. Kilogram to Gram\n");
    printf("6. Gram to Kilogram\n");
    printf("7. Liter to Milliliter\n");
    printf("8. Milliliter to Liter\n");

    printf("\nEnter your choice: ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input! Please enter a number.\n");
        return 1;
    }

    if (choice < 1 || choice > 8) {
        printf("Invalid choice! Please select 1 to 8.\n");
        return 1;
    }

    printf("Enter value: ");

    if (scanf("%f", &value) != 1) {
        printf("Invalid value!\n");
        return 1;
    }

    switch (choice) {

        case 1:
            result = value * 1000;
            printf("Result = %.2f meters\n", result);
            break;

        case 2:
            result = value / 1000;
            printf("Result = %.2f kilometers\n", result);
            break;

        case 3:
            result = (value * 9.0 / 5.0) + 32;
            printf("Result = %.2f Fahrenheit\n", result);
            break;

        case 4:
            result = (value - 32) * 5.0 / 9.0;
            printf("Result = %.2f Celsius\n", result);
            break;

        case 5:
            result = value * 1000;
            printf("Result = %.2f grams\n", result);
            break;

        case 6:
            result = value / 1000;
            printf("Result = %.2f kilograms\n", result);
            break;

        case 7:
            result = value * 1000;
            printf("Result = %.2f milliliters\n", result);
            break;

        case 8:
            result = value / 1000;
            printf("Result = %.2f liters\n", result);
            break;
    }

    return 0;
}

       
         
