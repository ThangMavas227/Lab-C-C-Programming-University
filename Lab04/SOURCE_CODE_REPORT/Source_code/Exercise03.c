#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main()
{
    char str1[100010];
    fgets(str1, 100010, stdin);
    str1[strlen(str1) - 1] = '\0';
    int j = 0;
    for (int i = 0; i < strlen(str1); i++)
    {
        if(isalnum(str1[i]))
        {
            str1[j] = tolower(str1[i]);
            ++j;
        }
    }
    str1[j] = '\0';
    char str2[100010];
    strcpy(str2,str1);
    int left = 0, right = strlen(str2) - 1;
    while(left <= right)
    {
        char temp = str2[left];
        str2[left] = str2[right];
        str2[right] = temp;
        ++left; --right;
    }
    
    if (strcmp (str1, str2) == 0) printf ("YES");
    else printf ("NO");
    return 0;
}


