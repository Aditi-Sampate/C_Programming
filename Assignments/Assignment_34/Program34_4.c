/*write a recursive program which accept number from user and return its factorial.
Input:5
Ouput:120*/

#include<stdio.h>
#include<stdlib.h>

int FactI(int iNo)
{
    int iCnt = 1;
    int iFact = 1;

    while(iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;
        FactI(iNo);
    }

    return iFact;
}

int FactR(int iNo)
{
    static int iCnt = 1;
    static int iFact = 1;

    if(iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;
        FactR(iNo);
    }

    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    //iRet = FactI(iValue);
    iRet = FactR(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}