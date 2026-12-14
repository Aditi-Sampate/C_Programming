/*write a recursive program which accept number from user and return its product of digits.
Input:523
Ouput:30*/

#include<stdio.h>
#include<stdlib.h>

int MultI(int iNo)
{
    int iDigit = 0;
    int iMult = 1;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iMult * iDigit;  
        iNo = iNo / 10;

    }
    return iMult;
}

int MultR(int iNo)
{
    static int iDigit = 1;
    static int iMult = 1 ;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iMult * iDigit;  
        iNo = iNo / 10;

        MultR(iNo);
    }
    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    //iRet = MultI(iValue);
    iRet = MultR(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}