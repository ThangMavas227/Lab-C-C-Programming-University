#include<stdio.h>
#include<math.h>

int main()
{
    int n, sum = 0;
    scanf ("%d", &n);
    while (n)
    {
        int res = n % 10;
        printf ("%d ", res);
        sum += res;
        n /= 10;
    }
    printf ("\n%d", sum);
    return 0;
}