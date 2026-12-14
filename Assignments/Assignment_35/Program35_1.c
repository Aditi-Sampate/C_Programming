/*write a recursive program which accept string from user and count white spaces.
Input:HE llo WOr ID
Output: 3 */

#include<stdio.h>
#include<stdlib.h>

int WhiteSpaceI(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
    }
    return iCount;
}

int WhiteSpaceR(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;

        WhiteSpaceR(str);
    }
    return iCount;
}

int main()
{
    char arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter the String :\n");
    scanf("%[^'\n]s",arr);

    //iRet = WhiteSpaceI(arr);
    iRet = WhiteSpaceR(arr);
    
    printf("White Spaces are :%d\n",iRet);

    return EXIT_SUCCESS;
}