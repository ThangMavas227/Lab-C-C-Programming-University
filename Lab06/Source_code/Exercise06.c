#include<stdio.h>
int a[1000000];
int b[1000000];
int check[1000000];
int main ()
{
    int n;
    scanf ("%d", &n);
    for (int i = 0; i < n; i++) scanf ("%d", &a[i]);
    int pos = 0;
    for (int i = n - 1; i >= 0; i--)
    {   
        int value = a[i];
        if (check[value] == 0)
        {
            b[pos++] = a[i];
            check[value] = 1;
        }
    }
    printf ("%d\n", pos);
    for (int i = pos - 1; i >= 0; i--)
    {
        printf ("%d ", b[i]);
    }
    
    return 0;
}