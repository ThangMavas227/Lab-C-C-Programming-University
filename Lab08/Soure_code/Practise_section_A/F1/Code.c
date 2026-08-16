#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *fin = fopen("F1_sample1_input.txt", "r");
    FILE *fout = fopen("F1_sample1_output.txt", "w");
    
    if (fin == NULL || fout == NULL)
    {
        printf ("cannot open file!");
        return 1;
    }
    int n;
    if(fscanf (fin, "%d", &n) != 1)
    {
        fprintf (fout, "Invalied input\n");
    }
    else 
    {
        fprintf (fout, "%lld\n", 1ll * n * 2);
    }
    fclose(fin);
    fclose(fout);
}