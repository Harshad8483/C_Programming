 /**************************************************
     *
     * Function Name : CountEven
     * Description   : This function counts frequency of even numbers.
     * Input         : An integer array and its length
     * Output        : Frequency of even numbers
     * Author        : Harshad Rajaram Pathare
     * Date          : 06/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[], int iLength)
{
   
    int iCnt = 0;
    int iFrequency = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iFrequency++;
        }
    }

    return iFrequency;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = CountEven(p,iSize);

    printf("Frequency of even numbers is : %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}