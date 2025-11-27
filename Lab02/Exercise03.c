#include<stdio.h>
#include<math.h>

double rather2km(float);
double rather30km(float);
int main()
{   
    int trips;
    printf ("Enter the number of trip: ");
    scanf ("%d", &trips);
    double total_fare = 0;
    for (int i = 1; i <= trips; i++)
    {
        float n;
        printf ("Enter amount of kilometer of the trip %d: ", i);
        scanf ("%f", &n);
        if (n <= 2) total_fare += 15000;
        else if (n > 2 && n <= 30) total_fare += rather2km(n);
        else if (n > 30) total_fare += rather30km(n);
    }
    printf ("The total fare for all trip: %.0f VND", total_fare);
    return 0;
}

double rather2km(float n)
{
    double sum = 15000 + 8000 * (n - 2.0);
    return sum;
}

double rather30km(float n)
{
    double sum = 239000 + 5000 * (n - 30.0);
    return sum;
}
