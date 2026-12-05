#include <stdio.h>
int main()
{
    int a,b,c;
    int sum;
    float average;
    printf("enter three integers:");
    scanf("%d%d%d",&a,&b,&c);
    sum=a+b+c;
    average=sum/3.0;
    printf("sum=%d \n",sum);
    printf("average=%2f \n",average);
    return 0;

}
