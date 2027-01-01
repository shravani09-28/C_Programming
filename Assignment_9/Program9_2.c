//
// Function Name: DollarToINR
// Description  : Converts USD amount to INR at 1 USD = 70 INR
// Input        : Integer iNo (USD)
// Output       : Equivalent INR amount
// Author       : Shravani Palande
//
#include <stdio.h>

int DollarToINR(int iNo)
{
    return iNo * 70;
}

int main(void)
{
    int iValue = 0;
    printf("Enter number of USD: ");
    if (scanf("%d", &iValue) != 1) return 1;
    printf("Value in INR is %d\n", DollarToINR(iValue));
    return 0;
}