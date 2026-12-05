#include <stdio.h>

int main()
{
    int choice, subchoice;

    printf("1. Food\n");
    printf("2. Drinks\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("1. Rice\n");
            printf("2. Bread\n");
            printf("Enter your choice: ");
            scanf("%d", &subchoice);

            switch(subchoice)
            {
                case 1:
                    printf("You selected Rice");
                    break;

                case 2:
                    printf("You selected Bread");
                    break;

                default:
                    printf("Invalid food choice");
            }
            break;

        case 2:
            printf("You selected Drinks");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
