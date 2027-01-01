//
// Function Name: Display
// Description  : Prints a single-digit integer (by magnitude) in words
// Input        : Integer iNo
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void Display(int iNo)
{
    static const char *words[] = {
        "Zero", "One", "Two", "Three", "Four",
        "Five", "Six", "Seven", "Eight", "Nine"
    };

    if (iNo < 0) iNo = -iNo;
    if (iNo > 9)
    {
        printf("Invalid Number\n");
        return;
    }
    printf("%s\n", words[iNo]);
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;
    Display(iValue);
    return 0;
}