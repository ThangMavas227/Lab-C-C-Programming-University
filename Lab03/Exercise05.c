#include<stdio.h>
#include<math.h>

int main()
{
    int n;
    scanf ("%d", &n);
    int count = 0;
    while (n)
    {
        count++;
        n /= 10;
    }
    if (count >= 2)
        printf ("%d digits", count);
    else 
        printf ("%d digit", count);
    return 0;
}