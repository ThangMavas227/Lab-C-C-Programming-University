#include<stdio.h>
long long a[101][101];
#define ll long long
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
    ll r_max = 0, max = -1e18;
    for (int i = 0; i < m; i++)
    {
        ll sum_row = 0;
        for (int j = 0; j < n; j++)
        {
            sum_row += a[i][j];
        }
        if (sum_row > max) 
        {
            max = sum_row;
            r_max = i;
        }
        
    }
    ll c_min = 0, min = 1e18;
    for (int j = 0; j < n; j++)
    {
        ll sum_col = 0;
        for (int i = 0; i < m; i++)
        {
            sum_col += a[i][j];
        }
        if (sum_col < min)
        {
            min = sum_col;
            c_min = j;
        }
    }
    printf ("%lld\n%lld", r_max, c_min);
}