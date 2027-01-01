//
// Function Name: CheckAdmission
// Description  : Validates marks and age and checks admission eligibility
// Input        : Float fMarks, integer iAge
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void CheckAdmission(float fMarks, int iAge)
{
    if (iAge < 0 || fMarks < 0.0f || fMarks > 100.0f)
    {
        printf("Invalid Input\n");
        return;
    }
    printf("%s\n", (fMarks >= 60.0f && iAge >= 17) ? "Eligible for Admission" : "Not Eligible");
}

int main(void)
{
    float fMarks = 0.0f;
    int iAge = 0;
    printf("Enter marks and age: ");
    if (scanf("%f %d", &fMarks, &iAge) != 2) return EXIT_FAILURE;
    CheckAdmission(fMarks, iAge);
    return EXIT_SUCCESS;
}