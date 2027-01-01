//
// Function Name: Number
// Description  : Categorises iNo as Small (<50), Medium (50..100), or Large (>100)
// Input        : Integer iNo
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>

void Number(int iNo)
{
    if (iNo < 50)        printf("Small\n");
    else if (iNo <= 100) printf("Medium\n");
    else                 printf("Large\n");
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;
    Number(iValue);
    return 0;
}
