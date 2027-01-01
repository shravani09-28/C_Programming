//
// Function Name: CalculateBonus
// Description  : Computes employee bonus based on salary and years of service
// Input        : Float fSalary, integer iYears
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void CalculateBonus(float fSalary, int iYears)
{
    if (fSalary <= 0.0f || iYears < 0)
    {
        printf("Invalid Input\n");
        return;
    }

    float fRate = (iYears > 10) ? 0.15f : (iYears >= 5) ? 0.10f : 0.05f;
    printf("Bonus = %.2f\n", fSalary * fRate);
}

int main(void)
{
    float fSalary = 0.0f;
    int iYears = 0;
    printf("Enter salary and years of service: ");
    if (scanf("%f %d", &fSalary, &iYears) != 2) return EXIT_FAILURE;
    CalculateBonus(fSalary, iYears);
    return EXIT_SUCCESS;
}