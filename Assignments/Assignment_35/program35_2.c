/**************************************************
     *
     * Function Name : Max
     * Description   : Finds the largest digit in a
     *                 given number using recursion.
     * Input         : Integer (iNo)
     * Output        : Returns the largest digit.
     * Author        : Harshad Rajaram Pathare
     * Date          : 11/12/2026
     *
     **************************************************/

#include<stdio.h>

int Max(int iNo)
{
    static int iDigit  = 1;
    static int iMax = 0;

    
    if (iNo != 0)
    {
        iDigit = iNo %  10;
        if (iDigit > iMax)
        {
            iMax = iDigit;
        }
        iNo = iNo / 10;
        Max(iNo);
    }
    return iMax;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("%d\n", iRet);

    return 0;
}