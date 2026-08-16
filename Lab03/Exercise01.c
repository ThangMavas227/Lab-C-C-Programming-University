#include<stdio.h>
#include<math.h>
typedef long long ll;

void print(int);

int main()
{
    int n;
    scanf ("%d", &n);
    printf ("%-7s%-7s%-7s\n", "Number", "Square", "Cube");
    for (int i = 0; i <= n; i++)
    {
        print(i);
    }
    return 0;
}
void print(int n)
{
    printf ("%-7d%-7lld%-7lld\n", n, n * n, n * n * n);
}