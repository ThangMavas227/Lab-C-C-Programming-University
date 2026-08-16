#include<stdio.h>
#include<stdlib.h>
int b[1000000];
int a[1000000];

int comp( const void *a, const void *b)
{
    int *x = (int*)a;
    int *y = (int*)b;
    return *x - *y;
}

int main()
{
    int n; scanf ("%d", &n);
    int k; scanf ("%d", &k);
    for (int i = 0; i < n; i++)
    {
        scanf ("%d", &b[i]);
    }
    qsort(b, n, sizeof(int), comp);
    int p = 0;
    a[p++] = b[0];
    for (int i = 1; i < n; i++)
    {
        if (b[i] != b[i - 1])
        {
            a[p++] = b[i];
        }
    }
    
    if  (p < k)
    {
        printf ("NO");
    }
    else
    {
        int count = 0;
        int jack = a[k - 1];
        for (int i = 0; i < n; i++)
        {
        
            if (b[i] == jack) ++count;
        }
        printf ("%d %d", jack, count);
    }
    
    return 0;
}