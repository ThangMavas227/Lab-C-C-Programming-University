#include<stdio.h>
#include<math.h>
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
    
    int count = 0;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int x = a[i][j];
            int check_min = 1;
            for (int k = 0; k < n; k++)
            {
                if (x > a[i][k])
                {
                    check_min = 0;
                    break;
                }
            }
            int check_max = 1;
            for (int k = 0; k < m; k++)
            {
                if (x < a[k][j])
                {
                    check_max = 0;
                    break;
                }
            }
            if (check_max == 1 && check_min == 1) ++count;
        }
    }
    printf ("%d", count);


    return 0;
}