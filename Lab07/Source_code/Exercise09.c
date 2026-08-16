#include<stdio.h>
int a[101][101], b[101][101], c[101][101];
int main()
{
    int m, k, n;
    scanf ("%d%d%d", &m, &k, &n);
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < k; j++)
        {
            scanf ("%d", &a[i][j]);
        }
    }
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf ("%d", &b[i][j]);
        }
    }

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            for (int p = 0; p < k; p++)
            {
                c[i][j] += a[i][p] * b[p][j];
            }
        }
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf ("%d ", c[i][j]);
        }
        printf ("\n");
    }
    return 0;
}
