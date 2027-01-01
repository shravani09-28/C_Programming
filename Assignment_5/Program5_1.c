//
// Function Name: CalculateElectricityBill
// Description  : Calculates slab-wise electricity bill for consumed units
// Input        : Integer iUnits
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void CalculateElectricityBill(int iUnits)
{
    if (iUnits < 0)
    {
        printf("Invalid Units\n");
        return;
    }

    float fBill = 0.0f;
    if (iUnits <= 100)
        fBill = iUnits * 5.0f;
    else if (iUnits <= 200)
        fBill = (100 * 5.0f) + ((iUnits - 100) * 7.0f);
    else
        fBill = (100 * 5.0f) + (100 * 7.0f) + ((iUnits - 200) * 10.0f);

    printf("Bill = %.2f\n", fBill);
}

int main(void)
{
    int iUnits = 0;
    printf("Enter consumed units: ");
    if (scanf("%d", &iUnits) != 1) return EXIT_FAILURE;
    CalculateElectricityBill(iUnits);
    return EXIT_SUCCESS;
}
