#include<stdio.h>
#include<math.h>

int main()
{
    int n;
    scanf ("%d", &n);
    while(n >= 10)
    {
        int res = 0;
        while(n)
        {
            res += n % 10; 
            n /= 10;
        }
        n = res;
    }
    printf ("%d", n);
    return 0;
}