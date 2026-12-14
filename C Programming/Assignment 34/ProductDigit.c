#include<stdio.h>
#include<stdlib.h>

int Multiplication(int iNo)
{
    int iMult = 1;
    int iDigit = 0;

    if(iNo == 0)
    {
        return 1;                      
    }
    else
    {
        iDigit = iNo % 10;
        iMult = Multiplication(iNo / 10);
        iMult = iDigit * iMult;
    }

    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number: ");
    scanf("%d", &iValue);

    if(iValue == 0)
    {
        iRet = 0;                       
    }
    else
    {
        iRet = Multiplication(iValue);
    }

    printf("Multiplication of digits is: %d\n", iRet);

    return EXIT_SUCCESS;
}