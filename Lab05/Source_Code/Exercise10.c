#include<stdio.h>
long long  a[1000 + 1][1000 + 1];

int main()
{
    
    int n, m, q;
    scanf ("%d%d%d", &n, &m, &q);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            scanf ("%d", &a[i][j]);
        }
    }
    
    for (int k = 1; k <= q; k++)
    {
        int r1, c1, r2, c2;
        scanf ("%d %d %d %d", &r1, &c1, &r2, &c2);
        int sum = 0;
        for (int i = r1; i <= r2; i++)
        {
            for (int j = c1; j <= c2; j++)
                {   
                    sum += a[i][j];
                }
        }
        printf ("%d\n", sum);
    }
   
  
    return 0;
}