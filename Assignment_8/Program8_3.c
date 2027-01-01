//
// Function Name: Factorial
// Description  : Computes factorial of |iNo|
// Input        : Integer iNo
// Output       : Factorial value
// Author       : Shravani Palande
//
#include <stdio.h>

int Factorial(int iNo)
{
    if (iNo < 0) iNo = -iNo;
    int iFact = 1;
    for (int i = 2; i <= iNo; i++)
    {
        iFact *= i;
    }
    return iFact;
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;
    printf("Factorial of number is %d\n", Factorial(iValue));
    return 0;
}