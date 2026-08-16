#include<stdio.h>
#include<string.h>
#define ll long long
int main(void)
{
    FILE *fin = fopen ("F3_sample1_input.txt", "r");
    FILE *fout = fopen ("F3_sample1_output", "w");

    if (fin == NULL || fout == NULL)
    {
        printf ("Cannot open file!\n"); return 1;
    }
    ll n;
    double sum = 0;
    ll count = 0;
    while (fscanf(fin, "%lld", &n) == 1)
    {
        ++count;
        sum += n;
    }
    if (count)
    {
        fprintf (fout, "%.2lf\n", sum / (1.0 * count));
    }
    else
    {
        fprintf (fout, "NO DATA\n");
    }
    fclose(fin); fclose(fout);
}