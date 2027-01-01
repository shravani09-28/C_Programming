//
// Function Name: Display
// Description  : Prints number line from -|iNo| to |iNo|
// Input        : Integer iNo
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void Display(int iNo)
{
    if (iNo < 0) iNo = -iNo;
    for (int i = -iNo; i <= iNo; i++)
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
    Display(iValue);
    return 0;
}