//
// Function Name: Display
// Description  : Prints '*' iNo times by decrementing iNo
// Input        : Integer count
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void Display(int iNo)
{
    if (iNo < 0) iNo = -iNo;
    while (iNo > 0)
    {
        printf(" * ");
        iNo--;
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

