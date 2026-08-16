#include<stdio.h>
#include<math.h>

int main()
{
    long long n;
    scanf ("%lld", &n);
    
    if(n)
    {
        long long sum = 0;
        long long product = 1;
        while (n)
        {
            sum += n % 10;
            if (n % 10 != 0)
            {
                product *= 1ll * n % 10;
            }
            n /= 10;
        }   
        printf ("%lld %lld", sum, product);
    }
    else 
    {
        int sum = 0, product = 0;
        printf ("%d %d", sum, product);
    }
    return 0;
}


