#include<stdio.h>
#define ll long long
ll a[101][101];


int main()
{
    int m, n;
    scanf ("%d%d", &m, &n);
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf ("%lld", &a[i][j]);
        }
    }
    int r1 = 0, r2 = m - 1, c1 = 0, c2 = n - 1;
    while (r1 <= r2 && c1 <= c2)
    {
        for (int i = c1; i <= c2; i++)
        {
            
            printf ("%lld ", a[r1][i]);
        }
        ++r1;
        for (int i = r1; i <= r2; i++)
        {
            printf ("%lld ", a[i][c2]);
        }
        --c2;
        if (r1 <= r2)
        {
            for (int i = c2; i >= c1; i--)
            {
                printf ("%lld ", a[r2][i]);
            }
            --r2;
        }
        if (c1 <= c2)
        {
            for (int i = r2; i >= r1; i--)
            {
                printf ("%lld ", a[i][c1]);
            }
            ++c1;
        }
        
    }
    return 0;
}