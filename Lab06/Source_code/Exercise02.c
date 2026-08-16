#include<stdio.h>

int a[1000000];
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf ("%d", &a[i]);
    int left = 0, right = n - 1;
    
    int count_mis = 0;
    int pos_left, pos_right;
    while (left <= right)
    {
        if (a[left] != a[right])
        {
            if (count_mis == 0)
            {
                count_mis++;
                pos_left = left;
                pos_right = right;
            }
            else if (count_mis >= 1)
            {
                count_mis++;
            }
            
        }
        ++left;--right;
    }

    if (count_mis == 0) printf ("YES");
    else if (count_mis == 1) printf ("ALMOST %d %d", pos_left, pos_right);
    else printf ("NO");
    return 0;
}