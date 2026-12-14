#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{

    if(iNo>0)
    {
        printf("%d\t",iNo);
        Display(iNo-1);
    }
}

int main()
{
    int iValue = 0;
    printf("Enter Number: ");
    scanf("%d",&iValue);

    Display(iValue);


}