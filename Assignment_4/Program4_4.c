//
// Function Name: CheckVotingEligibility
// Description  : Checks voting eligibility for a given age
// Input        : Integer iAge
// Output       : None
// Author       : Shravani Palande
//
#include <stdio.h>
#include <stdlib.h>

void CheckVotingEligibility(int iAge)
{
    if (iAge < 0)          printf("Invalid Age\n");
    else if (iAge >= 18) printf("Eligible for Voting\n");
    else                 printf("Not Eligible for Voting\n");
}

int main(void)
{
    int iAge = 0;
    printf("Enter your age: ");
    if (scanf("%d", &iAge) != 1) return EXIT_FAILURE;
    CheckVotingEligibility(iAge);
    return EXIT_SUCCESS;
}