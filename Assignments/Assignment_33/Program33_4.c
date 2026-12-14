/*write a recursive program which display below pattern.
Input:6
Output: A B C D E F */

#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    char ch = 'A';
    int iCnt = 1;

    while(iCnt <= iNo)
    {
        printf("%C\n",ch);
        ch++;
        iCnt++;
    }
}

void DisplayR(int iNo)
{
    static int iCnt = 1;
    static char ch = 'A';

    if(iCnt <= iNo)
    {
        printf("%C\n",ch);
        ch++;
        iCnt++;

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