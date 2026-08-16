#include<stdio.h>
#include<stdlib.h>

long long a[101][101];
long long ele_main[101];
long long ele_sec[101];

int increasing(const void *a, const void *b)
{
    long long *x = (long long *)a;
    long long *y = (long long *)b;
    return *x - *y;
}

int decreasing (const void *a, const void *b)
{
    long long *x = (long long *)a;
    long long *y = (long long *)b;
    return *y - *x;
}

int main()
{
    int n;
    scanf ("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf ("%lld", &a[i][j]);
        }
    }
    for (int i = 0; i < n; i++)
    {
        ele_main[i] = a[i][i];
        
    }
    qsort(ele_main, n, sizeof(long long), increasing);
    for (int i = 0; i < n; i++)
    {
        a[i][i] = ele_main[i];
    }

    for (int i = 0; i < n; i++)
    {
        ele_sec[i] = a[i][n - i - 1];
    }
    qsort(ele_sec, n, sizeof(long long), decreasing);
    for (int i = 0; i < n; i++)
    {
        a[i][n - i - 1] = ele_sec[i];
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf ("%lld ", a[i][j]);
        }
        printf ("\n");
    }
    return 0;
}