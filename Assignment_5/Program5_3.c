//
// Function Name: CalculateDiscount
// Description  : Calculates final payable amount after slab discount
// Input        : Float fAmount
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void CalculateDiscount(float fAmount)
{
    if (fAmount < 0.0f)
    {
        printf("Invalid Amount\n");
        return;
    }

    float fDiscountRate = 0.0f;
    if (fAmount >= 5000.0f)      fDiscountRate = 0.20f;
    else if (fAmount >= 1000.0f) fDiscountRate = 0.10f;

    float fFinalAmount = fAmount * (1.0f - fDiscountRate);
    printf("Payable Amount = %.2f\n", fFinalAmount);
}

int main(void)
{
    float fAmount = 0.0f;
    printf("Enter purchase amount: ");
    if (scanf("%f", &fAmount) != 1) return EXIT_FAILURE;
    CalculateDiscount(fAmount);
    return EXIT_SUCCESS;
}