/*write a recursive program which display below pattern.
Output: * * * * *          */

#include<stdio.h>
#include<stdlib.h>

void DisplayI()
{
   int iCnt = 1;

    while(iCnt <= 5)
    {
        printf("* \n");
        iCnt++;
    }   
}

void DisplayR()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("* \n");
        iCnt++;

        DisplayR();
    }
}

int main()
{
    //DisplayI();
    DisplayR();

    return EXIT_SUCCESS;
}