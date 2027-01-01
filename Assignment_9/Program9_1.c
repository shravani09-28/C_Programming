//
// Function Name: Display
// Description  : Prints |iNo| asterisks followed by |iNo| hashes
// Input        : Integer iNo
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void Display(int iNo)
{
    if (iNo < 0) iNo = -iNo;
    for (int i = 0; i < iNo; i++) printf("*\t");
    for (int i = 0; i < iNo; i++) printf("#\t");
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
