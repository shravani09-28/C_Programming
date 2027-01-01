//
// Function Name: MultipleDisplay
// Description  : Prints first 5 multiples of iNo
// Input        : Integer iNo
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void MultipleDisplay(int iNo)
{
    for (int i = 1; i <= 5; i++)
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
    MultipleDisplay(iValue);
    return 0;
}