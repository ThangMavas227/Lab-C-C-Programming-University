#include<stdio.h>
#define ll long long
ll a[101][101];
ll value[1000];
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
    int pos = 0;
    for (int i = c1; i <= c2; i++)
    {
        value[pos++] = a[r1][i];
    }
    ++r1;
    for (int i = r1; i <= r2; i++)
    {
        value[pos++] = a[i][c2];
    }
    --c2;
    if (r1 <= r2)
    {
        for (int i = c2; i >= c1; i--)
        {
        value[pos++] = a[r2][i];
        }
        --r2;
    }
    if (c1 <= c2)
    {
        for (int i = r2; i >= r1; i--)
        {
        value[pos++] = a[i][c1];
        }
        ++c1;
    }
    int last_val = value[pos - 1];
    for (int i = pos - 1; i >= 0; i--)
    {
        value[i] = value[i - 1];
    }
    value[0] = last_val;
    r1 = 0, r2 = m - 1, c1 = 0, c2 = n - 1;
    pos = 0;
    for (int i = c1; i <= c2; i++)
    {
        a[r1][i] = value[pos++];
    }
    ++r1;
    for (int i = r1; i <= r2; i++)
    {
        a[i][c2] = value[pos++];
    }
    --c2;
    if (r1 <= r2)
    {
        for (int i = c2; i >= c1; i--)
        {
        a[r2][i] = value[pos++];
        }
        --r2;
    }
    if (c1 <= c2)
    {
        for (int i = r2; i >= r1; i--)
        {
        a[i][c1] = value[pos++];
        }
        ++c1;
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
           printf ("%lld ", a[i][j]);
        }
        printf ("\n");
    }
    return 0;
}