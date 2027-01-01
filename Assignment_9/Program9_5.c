//
// Function Name: FactorialDiff
// Description  : Returns difference between even factorial and odd factorial of |iNo|
// Input        : Integer iNo
// Output       : EvenFactorial(iNo) - OddFactorial(iNo)
// Author       : Shravani Palande
//
#include <stdio.h>

int FactorialDiff(int iNo)
{
    if (iNo < 0) iNo = -iNo;
    int iEvenFact = 1, iOddFact = 1;

    for (int i = 2; i <= iNo; i += 2) iEvenFact *= i;
    for (int i = 3; i <= iNo; i += 2) iOddFact *= i;

    return iEvenFact - iOddFact;
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;
    printf("Factorial difference is %d\n", FactorialDiff(iValue));
    return 0;
}