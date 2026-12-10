/**************************************************
     *
     * Function Name : Fact
     * Description   : Calculates the factorial of a
     *                 given number using recursion.
     * Input         : Integer (iNo)
     * Output        : Returns the factorial of the
     *                 given number.
     * Author        : Harshad Rajaram Pathare
     * Date          : 11/12/2026
     *
     **************************************************/

#include<stdio.h>

int Fact(int iNo)
{
    static int iCnt = 1;
    static int iSum = 1;

    if (iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
        Fact(iNo);
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("%d\n", iRet);

    return 0;
}
