//
// Function Name: Pattern
// Description  : Prints "$ *" pairs iNo times
// Input        : Integer count
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
void Pattern(int iNo)
{
    if (iNo < 0) iNo = -iNo;
    for (int i = 0; i < iNo; i++)
    {
        printf("$\t*\t");
    }
    printf("\n");
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;
    Pattern(iValue);
    return 0;
}
