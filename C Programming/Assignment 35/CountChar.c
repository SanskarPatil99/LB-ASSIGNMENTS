#include<stdio.h>
#include<stdlib.h>

int CountSmall(char *str)
{
  int iCnt=0;
  if(*str =='\0')
  {
    return 0;
  }
  else
  {
    iCnt = CountSmall(str+1);
    if(*str>='a' && *str<='z')
    {
        iCnt=iCnt+1;
    }
  }
  return iCnt;
}

int main()
{
    char Arr[100]={'\0'};
    int iRet=0;

    printf("Enter String: ");
    scanf("%99[^\n]",Arr);

    iRet= CountSmall(Arr);

    printf("Number of Small Letters: %d\n",iRet);

    return EXIT_SUCCESS;
}