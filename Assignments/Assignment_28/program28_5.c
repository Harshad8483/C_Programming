/**************************************************
     *
     * Function Name : Display
     * Description   : This function displays all elements
     *                 which are multiple of 11.
     * Input         : An integer array and its length
     * Output        : Displays elements multiple of 11
     * Author        : Harshad Rajaram Pathare
     * Date          : 04/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCntr = 0;

    printf("The numbers which are multiple of 11 are :\n");
    
    for(iCntr = 0; iCntr < iLength; iCntr++)
    {
       if(Arr[iCntr] % 11 == 0)
       {
        printf("%d\t", Arr[iCntr]);
       }
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements :\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    Display(p, iSize);

    free(p);

    return 0;
}