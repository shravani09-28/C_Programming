//
// Function Name: DisplayEvenFactor
// Description  : Prints all even proper factors of iNo
// Input        : Integer number
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void DisplayEvenFactor(int iNo)
{
    if (iNo == 0) return;
    if (iNo < 0) iNo = -iNo;

    for (int i = 2; i <= iNo / 2; i += 2)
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
    DisplayEvenFactor(iValue);
    return 0;
}