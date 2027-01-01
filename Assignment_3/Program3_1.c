//
// Function Name: PrintEven
// Description  : Prints the first iNo positive even numbers
// Input        : Integer count
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void PrintEven(int iNo)
{
    if (iNo <= 0) return;

    for (int i = 1; i <= iNo; i++)
    {
        printf("%d ", i * 2);
    }
    printf("\n");
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;
    PrintEven(iValue);
    return 0;
}
