#include<stdio.h>
#include<string.h>

int main(void)
{
    FILE *fin = fopen ("F6_sample_input.txt", "r");
    FILE *fout = fopen ("F6_sample_output.txt", "w");
    if (fin == NULL || fout == NULL)
    {
        printf ("cannot open file!\n"); return 1;
    }
    int m, n;
    int a[101][101];
    fscanf(fin,"%d%d", &m, &n);
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n;j++)
        {
            fscanf (fin, "%d", &a[i][j]);
        }
    }
    
    for (int i = 0; i < m; i++)
    {
        long long sum = 0;
        for (int j = 0; j < n; j++)
        {
            sum += a[i][j];
        }

        fprintf(fout, "%lld\n", sum);
    }
    
    fclose(fin); fclose(fout);
}