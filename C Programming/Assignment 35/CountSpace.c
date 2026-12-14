#include<stdio.h>
#include<stdlib.h>

int CountSpace(char *str)
{
    int iCnt=0;
    if(*str=='\0')
    {
        return 0;
    }
    else
    {
        iCnt= CountSpace(str+1);

        if(*str==' ')
        {
            iCnt = iCnt+1;
        }
    }
    return iCnt;
}

int main()
{
    char Arr[100]={'\0'};
    int iRet = 0;

    printf("Enter String: ");
    scanf("%99[^\n]",Arr);

    iRet = CountSpace(Arr);

    printf("Number of Spaces: %d",iRet);

    return EXIT_SUCCESS;



}