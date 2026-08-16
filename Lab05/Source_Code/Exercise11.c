#include<stdio.h>
#include<math.h>

int main()
{
    int n;
    scanf ("%d", &n);
    for(int i = 1; i <= n; i++)
    {
        int T;
        scanf ("%d", &T);
        double product = T;
        for (int j = 2; j <= sqrt(T); j++)
        {
            if (T % j == 0)
            {
                product *= (1 - 1.0 / j);
                while (T % j == 0)
                {
                    T /= j;
                }
            }
        }
        if (T > 1) product *= (1 - 1.0 / T);
        printf ("%.0lf\n", product);
    }
    return 0;
}
