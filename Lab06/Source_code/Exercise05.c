#include<stdio.h>
int a[1000000];
int main ()
{
    int n;
    scanf ("%d", &n);
    for (int i = 0; i < n; i++) scanf ("%d", &a[i]);
    int max = -1e9;

    for (int i = 0; i < n; i++)
    {
        if (max < a[i]) max = a[i];
    } 
    int max2 = -1e9, pos, check = 1;
    for (int i = 0; i < n; i++)
    {
        if (a[i] < max)
        {
            if (a[i] > max2)
            {
                max2 = a[i];
                pos = i;
                check = 0;
            }
        }
    }
    if (check)
    {
        printf ("NO");
    }
    else printf ("%d %d", max2, pos);
    
    return 0;
}