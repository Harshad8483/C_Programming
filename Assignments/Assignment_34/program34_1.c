/**************************************************
     *
     * Function Name : Display
     * Description   : Displays numbers in descending
     *                 order from the given number to 1,
     *                 with a '*' symbol after each number,
     *                 using recursion.
     * Input         : Integer (iNo)
     * Output        : Displays number and '*' pattern.
     * Author        : Harshad Rajaram Pathare
     * Date          : 11/12/2026
     *
     **************************************************/

#include<stdio.h>

void Display(int iNo)
{
    if(iNo > 0)
    {
        printf("%d\t*\t", iNo);
        iNo--;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    Display(iValue);

    return 0;
}