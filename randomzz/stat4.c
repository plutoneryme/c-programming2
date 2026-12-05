/*a program that accepts two integers and compares their values to see which is greater*/
#include <stdio.h>
#include <conio.h>
int main()
{
    int a,b;
    printf("Enter two integers:");
    scanf("%d%d",&a,&b);
    if (a>b)
        printf("\n %d is bigger than %d",a,b);
    else
        printf("\n %d is greater than %d",b,a);
}
