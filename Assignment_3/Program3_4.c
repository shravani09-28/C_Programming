//
// Function Name: DisplayConvert
// Description  : Converts an ASCII letter between uppercase and lowercase
// Input        : Character cValue
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void DisplayConvert(char cValue)
{
    if (cValue >= 'a' && cValue <= 'z')
    {
        printf("%c\n", (char)(cValue - ('a' - 'A')));
    }
    else if (cValue >= 'A' && cValue <= 'Z')
    {
        printf("%c\n", (char)(cValue + ('a' - 'A')));
    }
}

int main(void)
{
    char cValue = '\0';
    printf("Enter character: ");
    if (scanf(" %c", &cValue) != 1) return 1;
    DisplayConvert(cValue);
    return 0;
}