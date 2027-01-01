//
// Function Name: KMtoMeter
// Description  : Converts distance from kilometres to metres
// Input        : Integer iNo (kilometres)
// Output       : Distance in metres
// Author       : Shravani Palande
//
#include <stdio.h>

int KMtoMeter(int iNo)
{
    return iNo * 1000;
}

int main(void)
{
    int iValue = 0;
    printf("Enter distance: ");
    if (scanf("%d", &iValue) != 1) return 1;
    printf("Distance in meters is %d\n", KMtoMeter(iValue));
    return 0;
}