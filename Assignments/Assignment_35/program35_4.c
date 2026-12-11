/**************************************************
     *
     * Function Name : Min
     * Description   : Finds the smallest digit in a
     *                 given number using recursion.
     * Input         : Integer (iNo)
     * Output        : Returns the smallest digit.
     * Author        : Harshad Rajaram Pathare
     * Date          : 11/12/2026
     *
     **************************************************/

#include<stdio.h>

int Min(int iNo)
{
    static int iDigit  = 1;
    static int iMin = 9;

    
    if (iNo != 0)
    {
        iDigit = iNo %  10;
        if (iDigit < iMin)
        {
            iMin = iDigit;
        }
        iNo = iNo / 10;
        Min(iNo);
    }
    return iMin;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Min(iValue);

    printf("%d\n", iRet);

    return 0;
}