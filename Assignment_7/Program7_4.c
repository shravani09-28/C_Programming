//
// Function Name: OddDisplay
// Description  : Prints all positive odd integers up to |iNo|
// Input        : Integer iNo
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void OddDisplay(int iNo)
{
    if (iNo < 0) iNo = -iNo;
    for (int i = 1; i <= iNo; i += 2)
    {
        printf("%d ", i);
    }
    printf("\n");
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;
    OddDisplay(iValue);
    return 0;
}