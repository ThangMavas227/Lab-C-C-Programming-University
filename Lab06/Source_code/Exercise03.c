#include<stdio.h>
#include<math.h>
int a[1000000];
int b[1000000];

int main()
{
    int n;
    scanf ("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf ("%d", &a[i]);
    }
    int pre_len = 0, max_len = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > 0)
        {
            ++pre_len;
        }
        else 
        {
            if (max_len < pre_len) max_len = pre_len;
            pre_len = 0;
        }
    }
    if(max_len < pre_len) max_len = pre_len;
    int pos = 0;
    int count_positive = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > 0)
        {
            b[pos] = a[i];
            ++pos;
            ++count_positive;
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (a[i] <= 0)
        {
            b[pos] = a[i];
            ++pos;
        }
    }
    

    for (int i = 0; i < pos; i++)
    {
        printf ("%d ", b[i]);
    }
    printf ("\n%d %d", count_positive, max_len);
    return 0;
}