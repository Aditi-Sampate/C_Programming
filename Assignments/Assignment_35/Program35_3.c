/*write a recursive program which accept string from user and count number of small characters.
Input:HElloWOrLD
Output: 5 */

#include<stdio.h>
#include<stdlib.h>

int SmallI(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if((*str >= 'a') && *str <= 'z')
        {
            iCount++;
        }
        str++;
    }
    return iCount;
}

int SmallR(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && *str <= 'z')
        {
            iCount++;
        }
        str++;

        SmallR(str);
    }
    return iCount;
}

int main()
{
    char arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter the String :\n");
    scanf("%[^'\n]s",arr);

    //iRet = SmallI(arr);
    iRet = SmallR(arr);

    printf("count of small numbers are :%d\n",iRet);

    return EXIT_SUCCESS;
}