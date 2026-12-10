/**************************************************
     *
     * Function Name : Display
     * Description   : Displays numbers from 1 to 5
     *                 using recursion.
     * Input         : None
     * Output        : 1  2  3  4  5
     * Author        : Harshad Rajaram Pathare
     * Date          : 10/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;
    

    if ( iCnt <= 5)
    {

        printf(" %d ",iCnt);
        iCnt++;
        Display();
        
    }   
}

int main()
{    
    Display();
    return EXIT_SUCCESS;
}