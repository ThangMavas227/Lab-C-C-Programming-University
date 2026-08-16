#include<stdio.h>
#define ll long long 
ll FME(ll, ll, ll);

int main ()
{
    int Q;
    scanf ("%d", &Q);
    ll arr[Q][3];
    for (int i = 0; i < Q; i++)
    {
        scanf ("%lld %lld %lld", &arr[i][0], &arr[i][1], &arr[i][2]);
    }
    for (int i = 0; i < Q; i++)
    {
        ll a = arr[i][0];
        ll b = arr[i][1];
        ll m = arr[i][2];
        printf ("%lld\n", FME(a,b,m));

    }
    return 0;
}

ll FME(ll a, ll b, ll m)
{
    ll res = 1;
    a %= m;
    while (b)
    {
        if (b % 2 == 1)
        {
            res = (res * a) % m;
        }
        a = (a * a) % m;
        b /= 2;
    }
    return res;
}
 