#include<stdio.h>
#include<math.h>
#include<stdlib.h>

long long Horner(int, int a[], int);

int main()
{
    int d;
    scanf ("%d", &d);
    int *a = (int *)malloc(d * sizeof(int));
    for (int i = 0; i <= d; i++) scanf ("%d", &a[i]);
    int x; scanf ("%d", &x);
    printf ("%lld", Horner(d,a,x));

    return 0;
}

long long Horner(int d, int a[], int x)
{
    long long res = a[0];
    for (int i = 1; i <= d; i++)
    {
        res = res * x + a[i];
    }
    return res;
}
