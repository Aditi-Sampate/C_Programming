/*Accept N numbers from user and return difference between frequency of even numbers and odd numbers.
Input: N: 7
       Elements: 85 66 3 80 93 88 90
Output: 1(4 - 3)
*/

#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;
    int iEvenFreq = 0, iOddFreq = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenFreq++;
        }
        else
        {
            iOddFreq++;
        }
    }

    return (iEvenFreq - iOddFreq);
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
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

    iRet = CountEven(p, iSize);

    printf("Result is %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}