#include<stdio.h>
#include <string.h>
#include <ctype.h>


int main()
{
    char string[100000];
    fgets(string, 100000, stdin);
    string[strlen(string) - 1] = '\0';
    int count_Con = 0;
    int count_Vo = 0;
    for (int i = 0; i < strlen(string); i++)
    {
        
        if(isalpha(string[i]))
        {
            int r = string[i];
            if(r == 'U' || r == 'u'|| r == 'E'|| r == 'e' || r == 'O' || r == 'o'|| r == 'A' ||r== 'a'||r == 'I'||r == 'i') ++count_Vo;
            else ++count_Con;
        }
    }
    printf ("%d %d", count_Vo, count_Con);
    return 0;
}
