//
// Function Name: CheckTriangle
// Description  : Checks triangle inequality and positivity of three sides
// Input        : Three integers (iSide1, iSide2, iSide3)
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void CheckTriangle(int iSide1, int iSide2, int iSide3)
{
    if (iSide1 > 0 && iSide2 > 0 && iSide3 > 0 &&
        iSide1 + iSide2 > iSide3 &&
        iSide1 + iSide3 > iSide2 &&
        iSide2 + iSide3 > iSide1)
    {
        printf("Valid Triangle\n");
    }
    else
    {
        printf("Invalid Triangle\n");
    }
}

int main(void)
{
    int iSide1 = 0, iSide2 = 0, iSide3 = 0;
    printf("Enter three sides: ");
    if (scanf("%d %d %d", &iSide1, &iSide2, &iSide3) != 3) return EXIT_FAILURE;
    CheckTriangle(iSide1, iSide2, iSide3);
    return EXIT_SUCCESS;
}