#include<stdio.h>
#include<math.h>

int Prime(int n)
{
    if (n < 2)
        return 0;
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main()
{
    int n;
    char ch;
    int check = 1;
    while (scanf ("%d", &n) == 1)
    {
        if (Prime(n))
        {
            if (check == 1) 
            {
                printf ("%d", n);
                check = 0;
            }
            else printf (", %d" ,n);
        }
    }
    
    return 0;
}