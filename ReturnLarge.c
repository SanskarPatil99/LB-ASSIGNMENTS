#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[],int iSize)
{
    int iMax=Arr[0];

    for(int iCnt=0;iCnt<iSize;iCnt++)
    {
        if(Arr[iCnt]>iMax)
        {
            iMax=Arr[iCnt];
        }
    }
    return iMax;
}
int main()
{
    int iSize=0,iCnt=0,iRet=0;
    int *Arr =NULL;

    printf("Enter Number of Elements: \n");
    scanf("%d",&iSize);

    if(iSize<=0)
    {
        printf("Invalid Size\n");
        return -1;
    }
    Arr=(int*) malloc(iSize*(sizeof(int)));

    printf("Enter the Elements: \n");
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        scanf("%d",&Arr[iCnt]);
    }

    iRet= Maximum(Arr,iSize);
    printf("Largest Number is: %d\n",iRet);

    free(Arr);
     
    return EXIT_SUCCESS;
}