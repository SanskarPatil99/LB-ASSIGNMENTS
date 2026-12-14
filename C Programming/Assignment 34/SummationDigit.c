#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    int iSum=0;
    int iDigit=0;
    if(iNo==0)
    {
        return 0;
    }
   else
   {
        iDigit=iNo%10;
        iSum=Sum(iNo/10);
        iSum = iDigit+iSum;
   }
   return iSum;
}
int main()
{
    int iValue=0,iRet=0;

    printf("Enter Number: ");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("Summation of Digit is: %d",iRet);

    return EXIT_SUCCESS;
}