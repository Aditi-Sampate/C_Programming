/*write a recursive program which accept number from user and return summation of its digits.
Input:879
Output: 24*/

#include<stdio.h>
#include<stdlib.h>

int SumI(int iNo)
{
    int iCnt = 0;
    int iDigit = 0, iSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;

    }
    return iSum;
}

int SumR(int iNo)
{
    static int iCnt = 0;
    static int iDigit = 0, iSum = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;

        SumR(iNo);
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    //iRet = SumI(iValue);
    iRet = SumR(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}