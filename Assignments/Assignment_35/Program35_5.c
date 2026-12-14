/*write a recursive program which accept number from user and return its reverse number.
Input:523
Output:325*/

#include<stdio.h>
#include<stdlib.h>

int ReverseI(int iNo)
{
    int iDigit = 0;
    int iRev = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;
    }

    return iRev;
}

int ReverseR(int iNo)
{
    static int iDigit = 0;
    static int iRev = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;

        ReverseR(iNo);
    }

    return iRev;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    //iRet = ReverseI(iValue);
    iRet = ReverseR(iValue);
    
    printf("Reverse Number is : %d",iRet);

    return EXIT_SUCCESS;
}