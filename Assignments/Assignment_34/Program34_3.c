/*Write a recursive program which accept string from user and count number of characters.
Input:Hello
Output:5 */

#include<stdio.h>
#include<stdlib.h>

int StrlenI(char *str)
{
   int iCount = 0;

    while(*str != '\0')
    {
        iCount++;
        str++;
    }
    return iCount;
}

int StrlenR(char *str)
{
   static int iCount = 0;

    if(*str != '\0')
    {
        iCount++;
        str++;

        StrlenR(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter String : \n");
    scanf("%[^'\n']s",arr);

    //iRet = StrlenI(arr);
    iRet = StrlenR(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}