//
// Function Name: FindGreater
// Description  : Compares two integers and prints the greater one or equality
// Input        : Two integers (iFirst, iSecond)
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void FindGreater(int iFirst, int iSecond)
{
    if (iFirst > iSecond)      printf("%d is Greater\n", iFirst);
    else if (iSecond > iFirst) printf("%d is Greater\n", iSecond);
    else                       printf("Both Numbers Are Equal\n");
}

int main(void)
{
    int iValue1 = 0, iValue2 = 0;
    printf("Enter two numbers: ");
    if (scanf("%d %d", &iValue1, &iValue2) != 2) return EXIT_FAILURE;
    FindGreater(iValue1, iValue2);
    return EXIT_SUCCESS;
}