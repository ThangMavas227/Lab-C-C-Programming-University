#include<stdio.h>
#include<string.h>

int main(void)
{
    FILE *fin = fopen ("F5_sample1_input.txt", "r");
    FILE *fout = fopen ("F5_sample1_output.txt", "w");
    if (fin == NULL || fout == NULL)
    {
        printf ("cannot open file!\n"); return 1;
    }

    char line[1000];
    int c_line = 0;
    while (fgets(line, sizeof(line), fin) != NULL)
    {
        ++c_line;
        size_t len = strlen(line);
        if (line[strlen(line) - 1] == '\n')
            line[strlen(line) - 1] = '\0';
        fprintf (fout, "%d: %s\n", c_line, line);
    }


    fclose(fin); fclose(fout);
}