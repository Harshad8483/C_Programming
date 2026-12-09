/**************************************************
     *
     * Function Name : Digits
     * Description   : This function displays all numbers
     *                 which contain 3 digits.
     * Input         : An integer array and its length
     * Output        : Displays all three digit numbers
     * Author        : Harshad Rajaram Pathare
     * Date          : 09/12/2026
     *
     **************************************************/
    
#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[], int iLength)
{

    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(((Arr[iCnt] >= 100) && (Arr[iCnt] <= 999)) ||
           ((Arr[iCnt] <= -100) && (Arr[iCnt] >= -999)))
        {
            printf("%d ",Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    if(iSize <= 0)
    {
        printf("Invalid number of elements\n");
        return EXIT_FAILURE;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    printf("Three digit numbers are : ");

    Digits(p,iSize);

    printf("\n");

    free(p);

    return EXIT_SUCCESS;
}