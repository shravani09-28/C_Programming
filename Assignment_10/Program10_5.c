//
// Function Name: SquareMeter
// Description  : Converts area from square feet to square metres
// Input        : Integer iValue (sq. ft.)
// Output       : Area in square metres as double
// Author       : Shravani Palande
//
#include <stdio.h>

double SquareMeter(int iValue)
{
    return (double)iValue * 0.0929;
}

int main(void)
{
    int iValue = 0;
    printf("Enter area in square feet: ");
    if (scanf("%d", &iValue) != 1) return 1;
    printf("Area in square meters is %lf\n", SquareMeter(iValue));
    return 0;
}