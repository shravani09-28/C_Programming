//
// Function Name: FindGreatest
// Description  : Prints the greatest among three integers
// Input        : Three integers (iFirst, iSecond, iThird)
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void FindGreatest(int iFirst, int iSecond, int iThird)
{
    int iMax = iFirst;
    if (iSecond > iMax) iMax = iSecond;
    if (iThird > iMax)  iMax = iThird;
    printf("%d is Greatest\n", iMax);
}

int main(void)
{
    int iValue1 = 0, iValue2 = 0, iValue3 = 0;
    printf("Enter three numbers: ");
    if (scanf("%d %d %d", &iValue1, &iValue2, &iValue3) != 3) return EXIT_FAILURE;
    FindGreatest(iValue1, iValue2, iValue3);
    return EXIT_SUCCESS;
}
