/**************************************************
     *
     * Function Name : Small
     * Description   : Counts the number of small
     *                 (lowercase) characters in a
     *                 given string using recursion.
     * Input         : String (str)
     * Output        : Returns the total number of
     *                 lowercase characters.
     * Author        : Harshad Rajaram Pathare
     * Date          : 11/12/2026
     *
     **************************************************/
#include<stdio.h>

int Small(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt++;
        }

        str++;
        Small(str); 
    }

    return iCnt;
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string: ");
    scanf("%s", arr);

    iRet = Small(arr);

    printf("%d\n", iRet);

    return 0;
}