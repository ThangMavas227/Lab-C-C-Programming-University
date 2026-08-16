#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int a[1000000];
int prime[1000000];
int indices[1000000];
int isPrime(int);
int comp(const void *a, const void *b)
{
    int *x = (int *)a;
    int *y = (int *)b;
    return *x - *y;
}
int main()
{
    int n;
    scanf ("%d",&n);
    for (int i = 0; i < n; i++) scanf ("%d", &a[i]);
    int count_prime = 0;
    for (int i = 0; i < n; i++)
    {
        if (isPrime(a[i]))
        {
            prime[count_prime] = a[i];
            indices[count_prime] = i;
            ++count_prime;
        }
    }
    qsort(prime, count_prime, sizeof(int), comp);
    for (int i = 0; i < count_prime; i++)
    {
        a[indices[i]] = prime[i];
    }
    for (int i = 0; i < n; i++)
        printf ("%d ", a[i]);
    printf ("\n%d", count_prime);
    return 0;
}
int isPrime(int n)
{
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0) return 0;
    }
    return n > 1;
}