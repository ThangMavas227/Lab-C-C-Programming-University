#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(void)
{
    FILE *fin = fopen ("F4_sample1_input.txt", "r");
    FILE *fout = fopen ("F4_sample1_output.txt", "w");

    if (fin == NULL || fout == NULL)
    {
        printf ("cannot open file!\n"); return 1;
    }
    int c_word = 0;
    int in_word = 0;
    int c_line = 0;
    int check = 0;
    int c;
    int last_char = 0;
    while ((c = fgetc(fin)) != EOF)
    {
        check = 1;
        last_char = c;
        if (c == '\n')
        {
            ++c_line;
        }
        if (isspace(c))
        {
            in_word = 0;
        }
        else 
        {
            if (in_word == 0)
            {
                c_word++;
                in_word = 1;
            }
        }
    }
    if (check)
    {
        if (last_char != '\n')
        {
            ++c_line;
        }
    }
    fprintf (fout, "LINES %d\nWORDS %d", c_line, c_word);
    fclose(fin); fclose(fout);
}


