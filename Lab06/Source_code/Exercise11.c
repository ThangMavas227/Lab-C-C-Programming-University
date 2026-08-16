#include<stdio.h>
int a[200000];
int main()
{
    int n;
    scanf ("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf ("%d", &a[i]);
    }
    int i = 1;
    int cur_max = 1, max = 1, st_idx = 0, en_idx = 0, count = 1;;
    while (i < n)
    {
        if (a[i] > a[i - 1])
        {
            ++cur_max;
        }
        else cur_max = 1;
        if (cur_max > max)
        {
            max =  cur_max;
            count = 1;
            st_idx = i - max + 1;
            en_idx = i;
        }
        else if (cur_max == max)
        {
            ++count;
        }
        ++i;
    }
    printf ("%d %d %d %d", max, st_idx, en_idx, count);
    return 0;

}