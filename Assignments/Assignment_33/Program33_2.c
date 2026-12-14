/*write a recursive program which display below pattern.
Input:5
Output: 1 2 3 4 5  */

#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
   int iCnt = 1;

    while(iCnt <= iNo)
    {
        printf("%d\n",iCnt);
        iCnt++;
    }   
}

void DisplayR(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%d\n",iCnt);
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