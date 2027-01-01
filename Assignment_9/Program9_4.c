//
// Function Name: OddFactorial
// Description  : Computes product of odd integers <= |iNo|
// Input        : Integer iNo
// Output       : Odd factorial
// Author       : Shravani Palande
//
#include <stdio.h>

int OddFactorial(int iNo)
{
    if (iNo < 0) iNo = -iNo;
    int iFact = 1;
    for (int i = 3; i <= iNo; i += 2)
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
    printf("Odd Factorial of number is %d\n", OddFactorial(iValue));
    return 0;
}