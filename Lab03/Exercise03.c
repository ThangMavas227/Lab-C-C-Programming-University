#include<stdio.h>
#include<math.h>

int main()
{
    char operator; 
    int num1, num2; 
    scanf("%d%c%d",&num1,&operator,&num2);
    switch(operator)
    {
        case '+':
        printf ("result = %d + %d = %d",num1, num2, num1 + num2);
        break;
        case '-':
        printf ("result = %d - %d = %d",num1, num2, num1 - num2);
        break;
        case '*':
        printf ("result = %d * %d = %d",num1, num2, 1ll * num1 * num2);
        break;
        case '/':
        printf ("result = %d / %d = %.2f",num1, num2, 1.0 * num1 / num2);
        break;
    }
    return 0;
}