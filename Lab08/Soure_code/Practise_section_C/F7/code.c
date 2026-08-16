#include<stdio.h>
#include<string.h>

int main(void)
{
    FILE *fin = fopen ("F7_sample_input.txt", "r");
    FILE *fout = fopen ("F7_sample_output.txt", "w");
    if (fin == NULL || fout == NULL)
    {
        printf ("cannot open file!\n"); return 1;
    }
    int n;
    int a[1001];
    fscanf (fin, "%d", &n);
    for (int i = 0; i < n; i++)
    {
        fscanf (fin, "%d", &a[i]);
    }
    int b[1001], pos = 0;
    int c_positive = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > 0)
        {
            ++c_positive;
            b[pos++] = a[i];
        }
    }
    
    if (c_positive)
    {
        int check = 1;
        for (int i = 0; i < pos; i++)
        {
            if (check)
            {
                fprintf(fout, "%d", b[i]);
                check = 0;
            }
            else
            {
                fprintf(fout, " %d", b[i]);
            }
            
        }
    }
    else 
    {
        fprintf(fout, "EMPTY");
    }
    fclose(fin); fclose(fout);
}