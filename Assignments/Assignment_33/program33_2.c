/**************************************************
     *
     * Function Name : Display
     * Description   : Displays the given number of
     *                 numbers using recursion.
     * Input         : Integer (iNo)
     * Output        : Displays numbers according
     *                 to the given input.
     * Author        : Harshad Rajaram Pathare
     * Date          : 10/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;
    

    if ( iCnt <= iNo)
    {

        printf("%d\t",iCnt);
        iCnt++;
        Display(iNo);
        
    }   
}

int main()
{
    int iValue = 0;
    
    printf("Enter number :");
    scanf("%d",&iValue);

    Display(iValue);
    return EXIT_SUCCESS;
}