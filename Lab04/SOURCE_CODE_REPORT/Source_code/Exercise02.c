#include<stdio.h>
#include <math.h>

int main()
{
    int n;
    scanf ("%d", &n);
    int a[200000];
    for (int i = 0; i < n; i++) scanf ("%d", &a[i]);
    long long min = 1e10,max = -1e10, min_pos, max_pos;

    for (int i = 0; i < n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
            max_pos = i;
        }
        if (a[i] < min)
        {
            min = a[i];
            min_pos = i;
        }
    }
    printf ("%d %d %d %d", min, min_pos, max, max_pos);
    return 0;
}