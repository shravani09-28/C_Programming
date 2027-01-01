#include <stdio.h>

//
// Function Name: Display
// Description  : Prints "Hello" if number < 10, else "Demo"
// Input        : Integer number
// Output       : None
// Author       : Shravani Palande
//
void Display(int iNo)
{
    printf("%s\n", (iNo < 10) ? "Hello" : "Demo");
}

int main(void)
{
    int iValue = 0;
    printf("Enter number: ");
    if (scanf("%d", &iValue) != 1) return 1;
    Display(iValue);
    return 0;
}