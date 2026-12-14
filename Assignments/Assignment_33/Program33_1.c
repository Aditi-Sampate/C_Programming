/*write a recursive program which display below pattern.
Input:5
Output: * * * * *          */

#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
   int iCnt = 1;

    while(iCnt <= iNo)
    {
        printf("* \n");
        iCnt++;
    }   
}

void DisplayR(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("* \n");
        iCnt++;

        DisplayR(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    //DisplayI(iValue);
    DisplayR(iValue);

    return EXIT_SUCCESS;
}