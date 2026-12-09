#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 1;

    while(iCnt <= iNo)
    {
        printf("*\n");
        iCnt++;
    }
}

int main()
{
    Display(5);

    return EXIT_SUCCESS;
}