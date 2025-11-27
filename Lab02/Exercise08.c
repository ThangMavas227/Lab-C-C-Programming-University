#include<stdio.h>
#include<math.h>

int main()
{
    int st_year, en_year;
    scanf ("%d%d", &st_year, &en_year);
    int check = 1;
    for (int i = st_year; i <= en_year; i++)
    {
        if (i % 400 == 0 || (i % 4 == 0 && i % 100 != 0))
        {
            if (check == 1)
            {
                printf ("%d", i);
                check = 0;
            }
            else 
            {
                printf (", %d", i);
            }
        }
    }
    return 0;
}