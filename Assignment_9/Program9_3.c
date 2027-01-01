//
// Function Name: EvenFactorial
// Description  : Computes product of even integers <= |iNo|
// Input        : Integer iNo
// Output       : Even factorial
// Author       : Shravani Palande
//
#include <stdio.h>

int EvenFactorial(int iNo)
{
    if (iNo < 0) iNo = -iNo;
    int iFact = 1;
    for (int i = 2; i <= iNo; i += 2)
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
    printf("Even Factorial of number is %d\n", EvenFactorial(iValue));
    return 0;
}