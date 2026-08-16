#include<stdio.h>
#include<math.h>
int prime(int);
int main()
{
    int a,b;
    scanf ("%d %d", &a, &b);
    for (int i = a; i <= b; i++)
    {
        if (prime(i))
            printf ("%d ", i);
    }
    return 0;
}

int prime(int n)
{
    for (int i = 2; i <= sqrt (n); i++)
    {
        if (n % i == 0) return 0;
    }
    return n > 1;
}

