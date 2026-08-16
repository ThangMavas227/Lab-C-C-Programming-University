#include <stdio.h>
#include <math.h>

int main()
{
    int n;
    scanf ("%d", &n);
    int max = n, min = n;
    while(n)
    {
        scanf("%d", &n);
        if (max <= n) 
            max = n;
        if (min >= n)
            min = n;
    }
    printf ("Min: %d\n", min);
    printf ("Max: %d", max);
    return 0;
}