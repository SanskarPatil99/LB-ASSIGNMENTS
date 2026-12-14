#include<stdio.h>
#include<stdlib.h>

int Minimum(int iNo)
{
    int iMin=0;
    int iDigit=0;

    if(iNo==0)
    {
        return 9;
    }
    else
    {
        iDigit = iNo%10;
        iMin = Minimum(iNo/10);

        if(iDigit<iMin)
        {
            iMin= iDigit;
        }
    }
    return iMin;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number: ");
    scanf("%d", &iValue);

    iRet = Minimum(iValue);

    printf("Minimum digit is: %d\n", iRet);

    return EXIT_SUCCESS;
}