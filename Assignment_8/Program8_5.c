//
// Function Name: TableRev
// Description  : Prints multiplication table of |iNo| in reverse (10 down to 1)
// Input        : Integer iNo
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void TableRev(int iNo)
{
    if (iNo < 0) iNo = -iNo;
    for (int i = 10; i >= 1; i--)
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
    TableRev(iValue);
    return 0;
}