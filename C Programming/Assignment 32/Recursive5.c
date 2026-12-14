#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char cCh ='a';

    if(cCh<='f')
    {
        printf("%c\t",cCh);
        cCh++;
        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}