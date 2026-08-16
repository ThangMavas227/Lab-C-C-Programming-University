#include<stdio.h>

long long a[101][101];
long long b[101][101];
int main()
{
    int n;
    scanf ("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf ("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            b[i][j] = a[n - 1 - j][i];
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf ("%d ", b[i][j]);
        }
        printf ("\n");
    }
    return 0;
}