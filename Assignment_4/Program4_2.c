//
// Function Name: CheckEvenOdd
// Description  : Determines whether an integer is even or odd
// Input        : Integer iValue
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void CheckEvenOdd(int iValue)
{
    printf("%s\n", ((iValue & 1) == 0) ? "Even Number" : "Odd Number");
}

int main(void)
{
    int iValue = 0;
    printf("Enter a number: ");
    if (scanf("%d", &iValue) != 1) return EXIT_FAILURE;
    CheckEvenOdd(iValue);
    return EXIT_SUCCESS;
}