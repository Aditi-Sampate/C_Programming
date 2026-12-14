/*write a recursive program which display below pattern.
Output: A B C D E F */

#include<stdio.h>
#include<stdlib.h>

void DisplayI()
{
    char iCnt = 'A';

    while(iCnt <= 'F')
    {
        printf("%C\n",iCnt);
        iCnt++;
    }
}

void DisplayR()
{
    static char iCnt = 'A';

    if(iCnt <= 'F')
    {
        printf("%C\n",iCnt);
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