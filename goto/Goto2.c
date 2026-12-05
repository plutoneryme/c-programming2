#include <stdio.h>
#include <conio.h>
int main()
{
    int a,b,c;
    goto mombasa;
    nairobi:
    printf("\n enter the first number:");
    scanf("%d",&a);
    goto kisumu;
    mombasa:
    printf("\n enter the second number:");
    scanf("%d",&b);
    goto nairobi;
    kisumu:
    printf("\n enter the third number:");
    scanf("%d",&c);
    printf("\n The numbers entered were %d,%d,%d",a,b,c);

}
