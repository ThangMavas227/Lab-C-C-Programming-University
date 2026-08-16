#include<stdio.h>
#include<string.h>
#include<ctype.h>


int main()
{
    char str[100001];
    fgets(str,100001, stdin);
    str[strlen(str) - 1] = '\0'; 
    int i = 0;
    while (i < strlen(str))
    {
        int count = 1;
        int j = i + 1;
        while(j < strlen(str) && str[j] == str[i])
        {
            ++count;
            ++j;
        }
        printf ("%c%d", str[i], count);
        i = j;
    }
    
    return 0;
}
