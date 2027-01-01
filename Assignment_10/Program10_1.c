//
// Function Name: CircleArea
// Description  : Calculates area of circle using PI = 3.14
// Input        : Float fRadius
// Output       : Area as double
// Author       : Shravani Palande
//
#include <stdio.h>

double CircleArea(float fRadius)
{
    const double PI = 3.14;
    double r = (double)fRadius;
    return PI * r * r;
}

int main(void)
{
    float fValue = 0.0f;
    printf("Enter radius: ");
    if (scanf("%f", &fValue) != 1) return 1;
    printf("Area is %lf\n", CircleArea(fValue));
    return 0;
}
