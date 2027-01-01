//
// Function Name: CheckNumber
// Description  : Determines whether an integer is positive, negative, or zero
// Input        : Integer iValue
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void CheckNumber(int iValue)
{
    if (iValue > 0)      printf("Positive Number\n");
    else if (iValue < 0) printf("Negative Number\n");
    else                 printf("Zero\n");
}

int main(void)
{
    int iValue = 0;
    printf("Enter a number: ");
    if (scanf("%d", &iValue) != 1) return EXIT_FAILURE;
    CheckNumber(iValue);
    return EXIT_SUCCESS;
}
