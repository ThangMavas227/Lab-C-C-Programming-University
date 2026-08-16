#include<stdio.h>
#include<math.h>


int per_number(int);
void print(int);

int main()
{
    int n;
    scanf ("%d", &n);
    if(per_number(n))
    {
        printf ("%d is a perfect number since ", n);
        print(n);
    }
    else 
    {
        printf ("%d is not a perfect number since ", n);
    }
    return 0;
}

int per_number(int n)
{
    int sum = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
        }
    }
    return sum == n;
}

void print(int n)
{
    int check = 1;
    for (int i = 1; i < n; i++)
    {
        if (check == 1)
        {
            if (n % i == 0)
                printf ("%d", i);
            check = 0;
        }
        else 
        {
            if (n % i == 0)
                printf (" + %d", i);
        }
        
    }
    printf (" = %d", n);
}
