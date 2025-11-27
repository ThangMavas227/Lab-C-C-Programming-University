#include<stdio.h>
#include<math.h>

int main()
{
    int n;
    scanf ("%d", &n);
    switch (n)
    {
        case 1: 
            printf ("Sunday\n");
            break;
        case 2:
            printf ("Monday\n");
            break;
        case 3:
            printf ("Tuesday\n");
            break;
        case 4:
            printf ("Wednesday\n");
            break;
        case 5:
            printf ("Thursday");
            break;
        case 6:
            printf ("Friday\n");
            break;
        case 7:
            printf ("Saturday\n");
            break;
    }
    return 0;
}