

/**************************************************
     *
     * Function Name : WhiteSpace
     * Description   : Counts the number of white
     *                 spaces present in a string
     *                 using recursion.
     * Input         : String (str)
     * Output        : Returns the total number of
     *                 white spaces in the string.
     * Author        : Harshad Rajaram Pathare
     * Date          : 11/12/2026
     *
     **************************************************/

#include<stdio.h>

int WhiteSpace(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }

        str++;
        WhiteSpace(str); 
    }

    return iCnt;
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string: ");
    scanf(" %99[^\n]", arr);

    iRet = WhiteSpace(arr);

    printf("%d\n", iRet);

    return 0;
}
