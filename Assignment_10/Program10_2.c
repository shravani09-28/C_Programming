//
// Function Name: RectArea
// Description  : Calculates area of a rectangle
// Input        : Float fWidth, float fHeight
// Output       : Area as double
// Author       : Shravani Palande
//
#include <stdio.h>

double RectArea(float fWidth, float fHeight)
{
    return (double)fWidth * (double)fHeight;
}

int main(void)
{
    float fValue1 = 0.0f, fValue2 = 0.0f;
    printf("Enter width: ");
    if (scanf("%f", &fValue1) != 1) return 1;
    printf("Enter height: ");
    if (scanf("%f", &fValue2) != 1) return 1;
    printf("Area is %lf\n", RectArea(fValue1, fValue2));
    return 0;
}