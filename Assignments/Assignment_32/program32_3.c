/**************************************************
     *
     * Function Name : Display
     * Description   : Displays numbers from 5 to 1
     *                 using recursion.
     * Input         : None
     * Output        : 5  4  3  2  1
     * Author        : Harshad Rajaram Pathare
     * Date          : 10/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 5;
    

    if ( iCnt >= 1)
    {

        printf(" %d ",iCnt);
        iCnt--;
        Display();
        
    }   
}

int main()
{    
    Display();
    return EXIT_SUCCESS;
}