/*write a recursive program which display below pattern.
Output: A B C D E F */

#include<stdio.h>
#include<stdlib.h>

void DisplayI()
{
    char iCnt = 'a';

    while(iCnt <= 'f')
    {
        printf("%C\n",iCnt);
        iCnt++;
    }
}

void DisplayR()
{
    static char iCnt = 'a';

    if(iCnt <= 'f')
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