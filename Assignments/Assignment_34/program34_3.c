/**************************************************
     *
     * Function Name : Strlen
     * Description   : Counts the number of characters
     *                 in a given string using recursion.
     * Input         : String (str)
     * Output        : Returns the total number of
     *                 characters in the string.
     * Author        : Harshad Rajaram Pathare
     * Date          : 11/12/2026
     *
     **************************************************/
#include<stdio.h>

int Strlen(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')       
    {
        iCnt++;
        str++;  
        Strlen(str);   
    }

    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string: ");
    scanf("%s",arr);

    iRet = Strlen(arr);

    printf("%d\n", iRet);

    return 0;
}