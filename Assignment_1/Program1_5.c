//
// Function Name: Accept
// Description  : Prints '*' character iNo times
// Input        : Integer count
// Output       : None
// Author       : Shravani Palande
//

#include <stdio.h>

void Accept(int iNo)
{
    if (iNo < 0) iNo = -iNo;
    for (int iCnt = 0; iCnt < iNo; iCnt++)
    {
        printf("*\t");
    }
    printf("\n");
}

int main(void)
{
    int iValue = 5;
    Accept(iValue);
    return 0;
}