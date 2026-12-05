
//a program that performs addition,subtraction,multiplication and division using switch statement.
#include <stdio.h>

int main()
{
    int choice; //choice stores the operation chosen by the user.
    float a, b; //stores the values entered by the user.

    printf("Enter the first number: ");
    scanf("%f", &a);

    printf("Enter the second number: ");
    scanf("%f", &b);

    printf("\n 1. Addition");
    printf("\n 2. Subtraction");
    printf("\n 3. Multiplication");
    printf("\n 4. Division");

    printf("\nEnter your choice: ");
    scanf("%int", &choice);

    switch(choice)
    {
        case 1:
            printf("Result = %.2f", a + b);
            break;

        case 2:
            printf("Result = %.2f", a - b);
            break;

        case 3:
            printf("Result = %.2f", a * b);
            break;

        case 4:
            if(b != 0)
                printf("Result = %.2f", a / b);
            else
                printf("Error! Division by zero is not allowed.");
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}
