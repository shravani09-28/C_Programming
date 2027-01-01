//
// Function Name: Divide
// Description  : Divides two integers safely
// Input        : Two integers (dividend, divisor)
// Output       : Quotient, or -1 if divisor is zero
// Author       : Shravani Palande
//

#include <stdio.h>

int Divide(int iNo1, int iNo2)
{
    if (iNo2 == 0)
    {
        return -1;
    }
    return iNo1 / iNo2;
}

int main(void)
{
    int iValue1 = 15, iValue2 = 5;
    int iRet = Divide(iValue1, iValue2);
    printf("Division is %d\n", iRet);
    return 0;
}
