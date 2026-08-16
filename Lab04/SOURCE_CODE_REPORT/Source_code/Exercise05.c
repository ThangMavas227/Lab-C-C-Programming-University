#include<math.h>
#include<stdio.h>
// xem lai
int main()
{
    int n;
    scanf ("%d", &n);
    int a[200000];
    int k; scanf ("%d", &k);
    for (int i = 0; i < n; i++)
    {
        scanf ("%d", &a[i]);
    }
    for (int i = k + 1; i < n; i++)
    {
        printf ("%d ", a[i]);
    }
    for (int i = 0; i <= k; i++)
    {
        printf ("%d ", a[i]);
    }
    return 0;
}