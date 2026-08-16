#include<stdio.h>
#include<math.h>
#define ll long long

void binary(ll);

int main()
{
    ll n;
    scanf ("%lld", &n);
    binary(n);
    return 0;
}

void binary(ll n)
{
    if (n < 2)
        printf ("%lld", n);
    else 
    {
        binary (n / 2);
        printf ("%d", n % 2);
    }
}