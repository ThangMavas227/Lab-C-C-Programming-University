#include<stdio.h>
#define ll long long
ll a[55][55];

int main()
{
    int m, n;
    scanf ("%d\n%d", &m, &n);
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf ("%lld", &a[i][j]);
        }
    }
    int count = 0;
    for (int i = 1; i < m - 1; i++)
    {
        for (int j = 1; j < n - 1; j++)
        {
            int val = a[i][j];
            if (val > a[i - 1][j] && val > a[i + 1][j] && val > a[i][j - 1] && val > a[i][j + 1]) ++count;
        }
    }
    printf ("%d", count);
    return 0;
}