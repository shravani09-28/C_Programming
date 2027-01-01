//
// Function Name: ChkVowel
// Description  : Checks if a character is an English vowel (a, e, i, o, u)
// Input        : Character cValue
// Output       : TRUE if vowel, otherwise FALSE
// Author       : Shravani Palande
//
#include <stdio.h>

typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL ChkVowel(char cValue)
{
    switch (cValue)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            return TRUE;
        default:
            return FALSE;
    }
}

int main(void)
{
    char cValue = '\0';
    printf("Enter character: ");
    if (scanf(" %c", &cValue) != 1) return 1;

    printf("%s\n", (ChkVowel(cValue) == TRUE) ? "It is Vowel" : "It is not Vowel");
    return 0;
}