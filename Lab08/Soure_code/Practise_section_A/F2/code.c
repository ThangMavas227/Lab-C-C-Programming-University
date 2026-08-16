#include<stdio.h>
#include<string.h>
#include <math.h>
int main(void)
{
    FILE *fin = fopen("F2_sample2_input.txt", "r");
    FILE *fout = fopen ("F2_sample2_output.txt", "w");

    if (fin == NULL || fout == NULL)
    {
        printf ("cannot open file!"); return 1;
    }
    int n;
    long long sum = 0, max = -1e18, min = 1e18;
    if (fscanf (fin, "%d", &n) != 1)
    {
        fprintf (fout, "Invalied input\n");
        fclose(fin); fclose(fout); return 1;
    }
    else
    {
        int x;
        for (int i = 0; i < n; i++)
        {
            if (fscanf (fin, "%d", &x) == 1)
            {
                sum += x;
                min = fmin (min, x);
                max = fmax (max, x);
            }
            else 
            {
                printf ("Do not enough integer as promised!\n");
                break;
            }
        }
    }
    fprintf (fout, "%lld %lld %lld", sum, min, max);
    fclose(fin);fclose(fout);
}