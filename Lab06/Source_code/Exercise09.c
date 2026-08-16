#include<stdio.h>
#include<math.h>
long long a[1000 + 1][1000 + 1];
long long pre[1000 + 1][1000 + 1] ={0};
int main()
{
    int n, m, q;
    scanf ("%d %d %d", &n, &m, &q);
    
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            scanf ("%lld", &a[i][j]);
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            pre[i][j] = pre[i - 1][j] + pre[i][j - 1] - pre[i - 1][j - 1] + a[i][j];
        }
    }
    while (q--)
    {
        int r1, c1, r2,c2;
        scanf ("%d%d%d%d", &r1, &c1, &r2, &c2);
        long long count = (r2 - r1 + 1) * (c2 - c1 + 1);
        long long sum = pre[r2][c2] - pre[r1 - 1][c2]- pre[r2][c1 - 1] + pre[r1 - 1][c1 - 1];
        printf ("%lld %lld\n", sum, (long long)floor( (double)sum / count));
    }
    return 0;
}