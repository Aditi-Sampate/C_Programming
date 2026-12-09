#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 0;    //ha static storage class aahe

    printf("Jay Ganesh... %d\n",iCnt);
    iCnt++;
    
    Display();

}

int main()
{
    Display();

    return EXIT_SUCCESS;
}