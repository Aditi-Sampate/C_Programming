#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int iCnt = 1;

    while(iCnt <= 4)
    {
        printf("*\n");
        iCnt++;
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}