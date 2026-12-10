/*Accept N numbers from user and accept one another number as NO,return index of last occurrence of that No.
Input: N: 6
       No: 66
       Elements: 85 66 3 66 93 88
Output: 3
Input: N: 6
       No: 93
       Elements: 85 66 3 66 93 88
Output: 4
Input: N: 6
       No: 12
       Elements: 85 11 3 15 11 111
Output: -1
*/

#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[], int iLength,int iNo)
{
    int iCnt = 0,iCount = 0;
    int FirstIndex = 0, LastIndex = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            FirstIndex = iCnt;
            LastIndex = FirstIndex;
            iCount++;
        }
    }
    if(iCount > 0)
    {
        return LastIndex;
    }
    else
    {
        return -1;
    }
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
   
    printf("Enter number of elements :\n");
    scanf("%d",&iSize);

    
    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory \n");
        return -1;
    }

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elements %d :\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet = LastOcc(p,iSize,iValue);

    if(iRet == -1)
    {
        printf("There is no such number \n");
    }
    else
    {
        printf("Last occurrence of number is %d",iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}