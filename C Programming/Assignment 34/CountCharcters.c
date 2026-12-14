#include<stdio.h>
#include<stdlib.h>

int Strlen(char*str)
{
    int iCnt=0;
    if(*str =='\0')
    {
        return 0;
    }
    else
    {
            iCnt=Strlen(str+1);
            iCnt= iCnt+1;
    }

    return iCnt;
}

int main()
{
    char Arr[100]={'\0'};
    int iRet = 0;

    printf("Enter String: ");
    scanf("%99[^\n]",Arr);

    iRet = Strlen(Arr);

    printf("Number of Charcters: %d\n",iRet);

    return EXIT_SUCCESS;
}