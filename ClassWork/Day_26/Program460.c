//Recursive Code
#include<stdio.h>
#include<stdlib.h>
//Iteration using while
void Display()
{
    static int iCnt = 1;  // Issue resolved due to static storage class

    //Iteration using for
    if(iCnt <= 3)
    {
        printf("Jay Ganesh...\n");
        iCnt++;

        Display();
    }
}

int main()
{
    Display();

    printf("End of main\n");

    return EXIT_SUCCESS;
}