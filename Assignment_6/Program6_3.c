//
// Function Name: DisplayGrade
// Description  : Displays grade A-D or Fail for marks in [0, 100]
// Input        : Float fMarks
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void DisplayGrade(float fMarks)
{
    if (fMarks < 0.0f || fMarks > 100.0f)
    {
        printf("Invalid Marks\n");
        return;
    }

    if (fMarks >= 90.0f)      printf("Grade A\n");
    else if (fMarks >= 75.0f) printf("Grade B\n");
    else if (fMarks >= 60.0f) printf("Grade C\n");
    else if (fMarks >= 40.0f) printf("Grade D\n");
    else                      printf("Fail\n");
}

int main(void)
{
    float fMarks = 0.0f;
    printf("Enter marks: ");
    if (scanf("%f", &fMarks) != 1) return EXIT_FAILURE;
    DisplayGrade(fMarks);
    return EXIT_SUCCESS;
}