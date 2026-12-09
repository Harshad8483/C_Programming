/**************************************************
     *
     * Function Name : Product
     * Description   : This function returns product of all
     *                 odd elements from an array.
     * Input         : An integer array and its length
     * Output        : Product of all odd elements
     * Author        : Harshad Rajaram Pathare
     * Date          : 09/12/2026
     *
     **************************************************/

#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[], int iLength)
{
    

    int iCnt = 0;
    int iProduct = 1;
    int iFrequency = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) != 0)
        {
            iProduct = iProduct * Arr[iCnt];
            iFrequency++;
        }
    }

    if(iFrequency == 0)
    {
        return 0;
    }

    return iProduct;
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

    iRet = Product(p,iSize);

    printf("Product is : %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}