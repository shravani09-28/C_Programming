//
// Function Name: ChkEven
// Description  : Checks whether an integer is even
// Input        : Integer number
// Output       : TRUE if even, otherwise FALSE
// Author       : Shravani Palande
//
#include <stdio.h>

typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL ChkEven(int iNo)
{
    return ((iNo & 1) == 0) ? TRUE : FALSE;
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;

    printf("%s\n", (ChkEven(iValue) == TRUE) ? "Even Number" : "Odd Number");
    return 0;
}