#include<stdio.h>
#include<math.h>

int main()
{
    int n, count_max = 1, count_min = 1;
    scanf ("%d", &n);
    int max = n, min = n;
    while(n)
    {
        scanf ("%d", &n);
        int temp1 = max;
        int temp2 = min;
        if (max <= n)
        {
            max = n;
            if (max == temp1) ++count_max;
        }
        if (min >= n)
        {
            min = n;
            if (min == temp2) ++count_min;
        }
    }
    
    if (count_max < 2) 
        printf ("Max : %d (%d time)\n", max, count_max);
    else 
        printf ("Max : %d (%d times)\n", max, count_max);
    if (count_min < 2) 
        printf ("Min : %d (%d time)\n", min, count_min);
    else 
        printf ("Min : %d (%d times)\n", min, count_min);
    return 0;
}