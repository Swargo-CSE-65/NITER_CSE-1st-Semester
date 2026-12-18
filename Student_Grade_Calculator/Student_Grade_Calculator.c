
    #include <stdio.h>

int main()
{
    int choice;
    float bangla, chemistry, biology, math;
    float physics, english, ict;
    float total, average;

    float gpa1, gpa2, gpa3, gpa4, cgpa;

    printf("===== Student Grade Calculator =====\n\n");

    printf("1. GPA / Grade Calculator\n");
    printf("2. CGPA Calculator\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        // GPA / Grade Calculator
        case 1:

            printf("\nEnter marks for Bangla: ");
            if (scanf("%f", &bangla) != 1 || bangla < 0 || bangla > 100)
            {
                printf("Invalid marks!\n");
                return 1;
            }

            printf("Enter marks for Chemistry: ");
            if (scanf("%f", &chemistry) != 1 || chemistry < 0 || chemistry > 100)
            {
                printf("Invalid marks!\n");
                return 1;
            }

            printf("Enter marks for Biology: ");
            if (scanf("%f", &biology) != 1 || biology < 0 || biology > 100)
            {
                printf("Invalid marks!\n");
                return 1;
            }

            printf("Enter marks for Math: ");
            if (scanf("%f", &math) != 1 || math < 0 || math > 100)
            {
                printf("Invalid marks!\n");
                return 1;
            }

            printf("Enter marks for Physics: ");
            if (scanf("%f", &physics) != 1 || physics < 0 || physics > 100)
            {
                printf("Invalid marks!\n");
                return 1;
            }

            printf("Enter marks for English: ");
            if (scanf("%f", &english) != 1 || english < 0 || english > 100)
            {
                printf("Invalid marks!\n");
                return 1;
            }

            printf("Enter marks for ICT: ");
            if (scanf("%f", &ict) != 1 || ict < 0 || ict > 100)
            {
                printf("Invalid marks!\n");
                return 1;
            }

            total = bangla + chemistry + biology + math
                    + physics + english + ict;

            average = total / 7;

            printf("\n===== Result =====\n");
            printf("Total Marks = %.2f\n", total);
            printf("Average = %.2f\n", average);

            if (average >= 80)
                printf("Grade = A+\n");
            else if (average >= 75)
                printf("Grade = A\n");
            else if (average >= 70)
                printf("Grade = A-\n");
            else if (average >= 65)
                printf("Grade = B+\n");
            else if (average >= 60)
                printf("Grade = B\n");
            else if (average >= 55)
                printf("Grade = B-\n");
            else if (average >= 50)
                printf("Grade = C+\n");
            else if (average >= 45)
                printf("Grade = C\n");
            else if (average >= 40)
                printf("Grade = D\n");
            else
                printf("Grade = F\n");

            break;


        // CGPA Calculator
        case 2:

            printf("\nEnter GPA of Semester 1: ");
            if (scanf("%f", &gpa1) != 1 || gpa1 < 0 || gpa1 > 4.00)
            {
                printf("Invalid GPA!\n");
                return 1;
            }

            printf("Enter GPA of Semester 2: ");
            if (scanf("%f", &gpa2) != 1 || gpa2 < 0 || gpa2 > 4.00)
            {
                printf("Invalid GPA!\n");
                return 1;
            }

            printf("Enter GPA of Semester 3: ");
            if (scanf("%f", &gpa3) != 1 || gpa3 < 0 || gpa3 > 4.00)
            {
                printf("Invalid GPA!\n");
                return 1;
            }

            printf("Enter GPA of Semester 4: ");
            if (scanf("%f", &gpa4) != 1 || gpa4 < 0 || gpa4 > 4.00)
            {
                printf("Invalid GPA!\n");
                return 1;
            }

            cgpa = (gpa1 + gpa2 + gpa3 + gpa4) / 4;

            printf("\n===== CGPA Result =====\n");
            printf("CGPA = %.2f\n", cgpa);

            break;


        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
