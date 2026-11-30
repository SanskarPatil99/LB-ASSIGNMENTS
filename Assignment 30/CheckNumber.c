#include <stdio.h>
#include <stdlib.h>
#include<stdbool.h>

bool Check(int Arr[], int iLength,int iNo)
{
    int iCnt = 0, iCount = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            return true;
        }
    }

    return false;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    bool bRet=false;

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

    bRet = Check(p, iSize, iValue);

    if(bRet==true)
    {
        printf("Number is Present");

    }
    else
    {
        printf("Number is Not Present");
    }

    free(p);

    return EXIT_SUCCESS;
}