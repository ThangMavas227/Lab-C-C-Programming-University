#include<stdio.h>
#define ll long long
ll a[55][55];

int main()
{
    int n, k;
    scanf ("%d%d", &n, &k);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf ("%lld", &a[i][j]);
        }
    }
    ll max = -1e18;
    for (int i = 0; i <= n - k; i++)
    {
        for (int j = 0; j <= n - k; j++)
        {
           
            ll sum = 0;
            for (int p = 0; p < k; p++)
            {
                for (int o = 0; o < k; o++)
                {   
                    sum += a[i + p][j + o];
                }
            }
            if (sum > max) max = sum;
        }
    }
    printf ("%lld", max);
}