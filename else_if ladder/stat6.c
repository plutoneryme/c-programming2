#include <stdio.h>
#include <conio.h>

int main()
{
    int m1,m2,m3,avg,tot;
    printf("Enter the subject marks:");
    scanf("%d%d%d",&m1,&m2,&m3);
    tot=m1+m2+m3;
    avg=tot/3;
    if (avg>=75)
        printf("distinction");
    else if (avg>=60 && avg<75)
        printf("First class");
    else if (avg>=50 && avg<60)
        printf("Second class");
    else
        printf("Fail");
}
