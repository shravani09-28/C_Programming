//
// Function Name: Display
// Description  : Prints numbers from 5 down to 1
// Input        : None
// Output       : None
// Author       : Shravani Palande
//

#include <stdio.h>

void Display(void)
{
    int i = 5;
    while (i >= 1)
    {
        printf("%d\n", i);
        i--;
    }
}

int main(void)
{
    Display();
    return 0;
}