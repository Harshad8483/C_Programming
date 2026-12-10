/**************************************************
     *
     * Function Name : Display
     * Description   : Displays 5 stars (*) using
     *                 recursion.
     * Input         : None
     * Output        : *  *  *  *  *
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

        printf(" * ");
        iCnt++;
        Display();
        
    }   
}

int main()
{    
    Display();
    return EXIT_SUCCESS;
}