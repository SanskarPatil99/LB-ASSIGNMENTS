#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    int iMax=0;
    int iDigit=0;

    if(iNo==0)
    {
        return 9;
    }
    else
    {
        iDigit = iNo%10;
        iMax = Max(iNo/10);

        if(iDigit>iMax)
        {
            iMax= iDigit;
        }
    }
    return iMax;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number: ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("Maximum digit is: %d\n", iRet);

    return EXIT_SUCCESS;
}