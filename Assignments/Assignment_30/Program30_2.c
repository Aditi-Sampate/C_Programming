/*Accept N numbers from user and accept one another number as NO,return index of first occurrence of that No.
Input: N: 6
       No: 66
       Elements: 85 66 3 66 93 88
Output: 1
Input: N: 6
       No: 12
       Elements: 85 11 3 15 11 111
Output: -1
*/

#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[], int iLength,int iNo)
{
    int iCnt = 0;
    int iFirstOcc = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iFirstOcc = iCnt;
            iCount++;
            break;
        }
    }
    if(iCount == 1)
    {
        return iFirstOcc;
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

    printf("Enter %d elements\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elements %d :\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
    
    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet = FirstOcc(p,iSize,iValue);

    if(iRet == -1)
    {
        printf("There is no such number \n");
    }
    else
    {
        printf("First occurrence of number is %d",iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}