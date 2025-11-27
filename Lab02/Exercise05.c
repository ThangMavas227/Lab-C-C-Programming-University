#include<stdio.h>
#include<math.h>

int main()
{
    char n;
    scanf ("%c", &n);
    switch (n)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf ("%c is a vowel\n", n);
            break;
        default:
            printf ("%c is a consonant", n);
    }
    return 0;
}