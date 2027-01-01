//
// Function Name: CheckMultipleDivisibility
// Description  : Checks divisibility by 3, 5, both, or neither
// Input        : Integer iValue
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void CheckMultipleDivisibility(int iValue)
{
    int by3 = (iValue % 3 == 0);
    int by5 = (iValue % 5 == 0);

    if (by3 && by5) printf("Divisible by Both\n");
    else if (by3)   printf("Divisible by 3 Only\n");
    else if (by5)   printf("Divisible by 5 Only\n");
    else            printf("Not Divisible by Either\n");
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return EXIT_FAILURE;
    CheckMultipleDivisibility(iValue);
    return EXIT_SUCCESS;
}