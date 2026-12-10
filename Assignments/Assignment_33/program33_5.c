/**************************************************
     *
     * Function Name : Display
     * Description   : Displays alphabets from a
     *                 up to the given number
     *                 using recursion.
     * Input         : Integer (iNo)
     * Output        : Displays alphabets from a
     *                 up to the given number.
     * Author        : Harshad Rajaram Pathare
     * Date          : 10/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static char ch = 'a';
    

    if ( ch <= 'a' + iNo - 1  )
    {

        printf("%c\t",ch);
        ch++;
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