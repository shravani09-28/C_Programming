//
// Function Name: DisplayFactor
// Description  : Prints all proper factors of iNo in ascending order
// Input        : Integer number
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void DisplayFactor(int iNo)
{
    if (iNo == 0) return;
    if (iNo < 0) iNo = -iNo;

    for (int i = 1; i <= iNo / 2; i++)
    {
        if (iNo % i == 0)
        {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;
    DisplayFactor(iValue);
    return 0;
}