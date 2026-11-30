#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL Check(int Arr[],int iLength)
{
    int Cnt=0;
    for(Cnt=0;Cnt< iLength;Cnt++)
    {
        if(Arr[Cnt]==11)
        {
            return TRUE;
        }
        
    }
        return FALSE;
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter Number of Elements: ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("Unable to Allocate Memory\n");
        return -1;
    }

    printf("Enter %d Elements \n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter Element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    bRet = Check(p, iSize);

    if (bRet == TRUE)
    {
        printf("11 is Present\n");
    }
    else
    {
        printf("11 is Not Present\n");
    }

    free(p);

    return EXIT_SUCCESS;
}