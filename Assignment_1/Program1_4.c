//
// Function Name: Check
// Description  : Checks whether a number is divisible by 5
// Input        : Integer number
// Output       : TRUE if divisible by 5, otherwise FALSE
// Author       : Shravani Palande
//
#include <stdio.h>

typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL Check(int iNo)
{
    return (iNo % 5 == 0) ? TRUE : FALSE;
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;

    printf("%s\n", (Check(iValue) == TRUE) ? "Divisible by 5" : "Not Divisible by 5");
    return 0;
}