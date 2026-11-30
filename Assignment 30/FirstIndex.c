#include <stdio.h>
#include <stdlib.h>

int FirstIndex(int Arr[], int iLength,int iNo)
{
    int iCnt = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            return iCnt;
        }
    }

    return -1;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    

    printf("Enter the Number of Elements: ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("Unable to Allocate The Memory\n");
        return -1;
    }

    printf("Enter %d elements: \n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter Element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    printf("Enter the number: ");
    scanf("%d", &iValue);

    iRet = FirstIndex(p, iSize, iValue);

    if(iRet==-1)
    {
        printf("%d is Not Present in the Array\n",iValue);

    }
    else
    {
        printf("First Occurence of %d is at index: %d\n",iValue,iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}