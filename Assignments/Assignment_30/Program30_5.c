/*Accept N numbers from user and return product of all odd elements.
Input: N: 6
       Elements : 15 66 3 70 10 88
Output:
Input: N: 6
       Elements : 44 66 72 70 10 88
Output:0
*/

#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[],int iLength)
{
    int iCnt = 0,iOdd = 0, iMult = 1,iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 1)
        {
            iMult= iMult * Arr[iCnt];
            iCount++;
        }
    }

    if(iCount >= 1)
    {
        return iMult;
    }
    return EXIT_SUCCESS;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements :\n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory \n");
        return -1;
    }

    printf("Enter %d elements ",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elemets %d :",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Product(p,iSize);

    printf("Product is %d",iRet);
    
    free(p);

    return EXIT_SUCCESS;
}