#include<stdio.h>
#include<math.h>

int main()
{
    int n;
    scanf("%d", &n);
    int hol;
    while (n)
    {
        hol = n % 10;
        n /= 10;
        printf ("%d ", hol); 
    }
    return 0;
}