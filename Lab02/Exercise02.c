#include<stdio.h>
#include<math.h>
typedef long long ll;

int main()
{
    int n; 
    ll F = 1;
    scanf ("%d", &n);
    if (n % 2 == 0)
    {
        for (int i = 2; i <= n; i += 2)
        {
            F *= 1ll * i;
        }
    }
    else
    {
        for (int i = 1; i <= n; i += 2)
        {
            F *= 1ll * i;
        }
    }
    printf ("%lld", F);

    return 0;
}