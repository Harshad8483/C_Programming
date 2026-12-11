/**************************************************
     *
     * Function Name : Reverse
     * Description   : Reverses the digits of a given
     *                 number using recursion.
     * Input         : Integer (iNo)
     * Output        : Returns the reversed number.
     * Author        : Harshad Rajaram Pathare
     * Date          : 11/12/2026
     *
     **************************************************/

#include<stdio.h>

int Reverse(int iNo)
{
    static int iDigit = 1;
    static int iRev = 0;

    if (iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;
        Reverse(iNo);
    }

    return iRev;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("%d\n", iRet);

    return 0;
}