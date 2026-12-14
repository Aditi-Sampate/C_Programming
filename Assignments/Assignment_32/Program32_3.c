/*write a recursive program which display below pattern.
Output: 5 4 3 2 1 */

#include<stdio.h>
#include<stdlib.h>

void DisplayI()
{
    int iCnt = 5;

    while(iCnt >= 1)
    {
        printf("%d\n",iCnt);
        iCnt--;
    }
}

void DisplayR()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\n",iCnt);
        iCnt--;

        DisplayR();
    }
}

int main()
{
    //DisplayI();
    DisplayR();

    return EXIT_SUCCESS;
}