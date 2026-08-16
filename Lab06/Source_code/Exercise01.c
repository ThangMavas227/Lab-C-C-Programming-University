#include<stdio.h>
#include<math.h>
int a[1000000];
int main()
{
    int n;
    scanf ("%d", &n);
    
    for (int i = 0; i < n; i++)
    {
        scanf ("%d", &a[i]);
    }
    int min_pos, max_pos, max = -1e9, min = 1e9;
    for (int i = 0; i < n; i++)
    {
        if (max < a[i])
        {
            max = a[i];
            max_pos = i;
        }
        if (min > a[i])
        {
            min = a[i];
            min_pos = i;
        }
    }
    int count_max = 0, count_min = 0;
    for (int i = 0; i < n; i++)
    {
        if (max == a[i])
        {
            ++count_max;
        }
        if (min == a[i])
        {
            ++count_min;
        }
    }
    int distance = abs(min_pos - max_pos);
    printf ("%d %d %d %d %d", min_pos, max_pos, count_min, count_max, distance);

    return 0;
}