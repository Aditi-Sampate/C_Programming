/*write a recursive program which accept number from user and return largest digit.
Input: 87983
Output: 9 */

#include<stdio.h>
#include<stdlib.h>

int MaxI(int iNo)
{
    int iDigit = 0;
    int iMax = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }
        iNo = iNo / 10;
    }
    return iMax;
}

int MaxR(int iNo)
{
    static int iDigit = 0;
    static int iMax = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }
        iNo = iNo / 10;

        MaxR(iNo);
    }
    return iMax;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number :\n");
    scanf("%d",&iValue);

    //iRet = MaxI(iValue);
    iRet = MaxR(iValue);
    
    printf("Largest digit is :%d\n",iRet);

    return EXIT_SUCCESS;
}