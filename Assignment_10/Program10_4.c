//
// Function Name: FhtoCs
// Description  : Converts temperature from Fahrenheit to Celsius
// Input        : Float fTemp
// Output       : Temperature in Celsius as double
// Author       : Shravani Palande
//
#include <stdio.h>

double FhtoCs(float fTemp)
{
    return ((double)fTemp - 32.0) * (5.0 / 9.0);
}

int main(void)
{
    float fValue = 0.0f;
    printf("Enter temperature in Fahrenheit: ");
    if (scanf("%f", &fValue) != 1) return 1;
    printf("Temperature in Celsius is %lf\n", FhtoCs(fValue));
    return 0;
}