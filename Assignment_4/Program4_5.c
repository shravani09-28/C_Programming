//
// Function Name: CheckDivisibility
// Description  : Checks whether iValue is divisible by 5
// Input        : Integer iValue
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void CheckDivisibility(int iValue)
{
    printf("%s\n", (iValue % 5 == 0) ? "Divisible by 5" : "Not Divisible by 5");
}

int main(void)
{
    int iValue = 0;
    printf("Enter a number: ");
    if (scanf("%d", &iValue) != 1) return EXIT_FAILURE;
    CheckDivisibility(iValue);
    return EXIT_SUCCESS;
}