#include<stdio.h>
int a[101][101];
int isMain(int a[][101], int n)
{
    int check = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n;  j++)
        {
            if (a[i][j] != a[j][i]) return 0; 
        }
    }
    return 1;
}
int isSecondary(int a[][101], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (a[i][j] != a[n - 1 - j][n - 1 - i]) return 0;
        }
    }
    return 1;
}
int main()
{
    int n;
    scanf ("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int j  = 0; j < n; j++)
        {
            scanf ("%d", &a[i][j]);
        }
    }
    if (isMain(a, n) == 1 && isSecondary(a, n) == 0) printf ("MAIN");
    else if (isSecondary(a, n) == 1 && isMain(a, n) == 0) printf ("SECONDARY");
    else if (isMain(a, n) && isSecondary(a, n)) printf ("BOTH");
    else printf ("NONE");
    return 0;
}