//
// Function Name: Table
// Description  : Prints multiplication table (1 to 10) of |iNo|
// Input        : Integer iNo
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void Table(int iNo)
{
    if (iNo < 0) iNo = -iNo;
    for (int i = 1; i <= 10; i++)
    {
        printf("%d ", iNo * i);
    }
    printf("\n");
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;
    Table(iValue);
    return 0;
}