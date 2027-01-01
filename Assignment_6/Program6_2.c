//
// Function Name: CheckLeapYear
// Description  : Determines whether a Gregorian year is a leap year
// Input        : Integer iYear
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void CheckLeapYear(int iYear)
{
    if (iYear <= 0)
    {
        printf("Invalid Year\n");
        return;
    }

    if ((iYear % 400 == 0) || ((iYear % 4 == 0) && (iYear % 100 != 0)))
        printf("Leap Year\n");
    else
        printf("Not a Leap Year\n");
}

int main(void)
{
    int iYear = 0;
    printf("Enter year: ");
    if (scanf("%d", &iYear) != 1) return EXIT_FAILURE;
    CheckLeapYear(iYear);
    return EXIT_SUCCESS;
}