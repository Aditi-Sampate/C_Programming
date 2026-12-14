/*write a recursive program which accept number from user and display below pattern.
Input:5
Output: 5 * 4 * 3 * 2 * 1 *    */

#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = 5;

    while(iCnt >= 1)
    {
        printf("%d\t*\t",iCnt);
        iCnt--;
    }
}

void DisplayR(int iNo)
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d *\t",iCnt);
        iCnt--;

        DisplayR(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    //DisplayI(iValue);
    DisplayR(iValue);

    return EXIT_SUCCESS;
}