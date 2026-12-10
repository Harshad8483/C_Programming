/**************************************************
     *
     * Function Name : Display
     * Description   : Displays letters from A to F
     *                 using recursion.
     * Input         : None
     * Output        : A  B  C  D  E  F
     * Author        : Harshad Rajaram Pathare
     * Date          : 10/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char ch = 'A';
    

    if ( ch >= 'A' && ch <= 'F')
    {

        printf(" %c ",ch);
        ch++;
        Display();
        
    }   
}

int main()
{    
    Display();
    return EXIT_SUCCESS;
}