
#include <stdio.h>
int main()
{
    int age;
    printf("enter the age:");
    scanf("%d",&age);
    if (age>=55)
        printf("The person is retired");
    else
        printf("The person is not retired.");
}
