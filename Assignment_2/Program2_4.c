//
// Function Name: Display
// Description  : Displays iNo a total of |iFrequency| times
// Input        : Integer value, integer frequency
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void Display(int iNo, int iFrequency)
{
    if (iFrequency < 0) iFrequency = -iFrequency;
    for (int iCnt = 0; iCnt < iFrequency; iCnt++)
    {
        printf("%d ", iNo);
    }
    printf("\n");
}

int main(void)
{
    int iValue = 0, iCount = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;
    printf("Enter frequency: ");
    if (scanf("%d", &iCount) != 1) return 1;

    Display(iValue, iCount);
    return 0;
}