#include <stdio.h>
#include <conio.h>
#define TAX_RATE 0.01
int main()
{
    float balance,tax;
    balance=72.10;
    tax=balance*TAX_RATE;
    printf("The tax on %2f is %f \n",balance,tax);
}
