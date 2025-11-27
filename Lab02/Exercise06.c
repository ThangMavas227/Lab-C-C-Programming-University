#include<stdio.h>
#include<math.h>

int ams(int n)
{
    int temp = n;
    long long res = 0;
   
    while (n)
    {
        res += 1ll * pow(n % 10, 3);
        n /= 10;
    }
    return res == temp;

}

int main()
{
    int n;
    scanf ("%d", &n);
    if (ams(n))
        printf ("This is a Amstrong number!\n");
    else 
        printf ("This is not a Amstrong number!\n");
    return 0;
}