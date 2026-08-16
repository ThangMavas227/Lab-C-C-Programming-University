#include<stdio.h>
#include<math.h>

int main()
{
    int n;
    scanf ("%d", &n);
    double sum = 0;
    for (int i = 0; i < n; i++)
    {
        double nume = pow(-1, i);
        sum += nume / (2 * i + 1.0);
    }
    printf ("%.6f", 4.0 * sum);
    return 0;
}