#include<stdio.h>
#include<math.h>
#include<string.h>
#include<ctype.h>

int main()
{
    char str[100010];
    fgets(str, 100010, stdin);
    str[strlen(str) - 1] = '\0';
    
    char temp = str[0];
    int frequency_max = -1e9;
    
    for (int i = 0; i < strlen(str); i++)
    {
        int frequency_i = 0;
        if (str[i] < 127)
        {
            int j;   
            for (j = i; j < strlen(str); j++)
            {
                if (str[i] == str[j])
                {
                    ++frequency_i;
                }
            }
            if (frequency_max < frequency_i) 
            {
                frequency_max = frequency_i;
                temp = str[i];
            }
            else if (frequency_max == frequency_i)
            {
                if (str[i] < temp)
                {
                    temp = str[i];
                }
            }
           
        }
    }
    printf ("%c %d", temp, frequency_max);
    return 0;
}