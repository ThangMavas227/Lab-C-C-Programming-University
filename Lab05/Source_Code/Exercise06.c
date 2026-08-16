#include<stdio.h>
#include<math.h>

int check(int);

int main()
{
    int n;
    scanf ("%d", &n);
    int check_1st = 1;
    for (int i = 1; i < n; i++)
    {
        if (check(i))
        {
            if (check_1st)
            {
                printf ("%d", i);
                check_1st = 0;
            }
            else 
            {
                printf (" %d", i);
            }
        }
         
    }
    if (check_1st) printf ("None");
    return 0;
}

int check(int n)
{
    int temp = n;
    int sum = 0;
    for (int i = 1; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            sum += i;
            if (n / i != i)
                sum += n / i;
        }
            
    }
    sum = sum - n; 
    return sum > temp;
}
