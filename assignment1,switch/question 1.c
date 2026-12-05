# include <stdio.h>
int main()
{
    int a,b,c,ch;
    printf("\n Enter two numbers:");
    scanf("%d%d",&a,&b);
    printf("Enter the choices(1 or 2 or 3 or 4 or 5)");
    printf("\n 1. Addition \n 2. Subtraction \n 3.Multiplication \n 4.Division \n 5. exit\n");
    scanf("%d",&ch);

    switch(ch)
    {
    case 1:
        c=a+b;
        break;

    case 2:
        c=a-b;
        break;

    case 3:
        c=a*b;
        break;

    case 4:
        if(b!=0)
            c=a/b;
        else
            printf("Division by zero is not allowed.");
        break;

    case 5:
        return 0;
    }
    printf("\n The result is %d",c);

}
