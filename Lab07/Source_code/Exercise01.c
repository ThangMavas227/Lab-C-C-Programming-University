#include<stdio.h>
#define ll long long
int check ( ll a[101][101], ll b[101][101], ll m, ll n)
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (a[i][j] != b[i][j]) 
            {
                return 0;
            }
        }
    }
    return 1;
}
int main()
{
    ll m, n;
    scanf ("%lld%lld", &m, &n);
    ll a[101][101], b[101][101];
    for (ll i = 0; i < m; i++)
    {
        for (ll j = 0; j < n; j++)
        {
            scanf ("%lld", &a[i][j]);
        }
    }
    for (ll i = 0; i < m; i++)
    {
        for (ll j = 0; j < n; j++)
        {
            scanf ("%lld", &b[i][j]);
        }
    }
    if (check(a, b, m, n))
    {
        printf ("YES");
    }
    else printf ("NO");
    
    return 0;
}