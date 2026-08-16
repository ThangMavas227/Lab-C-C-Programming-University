#include <stdio.h>

int main() 
{
    long long n;
    scanf("%lld", &n);
    if (n == 0) 
    {
        printf("0 1\n");
    }
    else
    {
        long long f1 = 0, f2 = 1; 
        while (f2 <= n)
        {
            long long fn = f1 + f2;
            f1 = f2;
            f2 = fn;
        }
        printf("%lld %lld", f1, f2);
    }

    return 0;
}