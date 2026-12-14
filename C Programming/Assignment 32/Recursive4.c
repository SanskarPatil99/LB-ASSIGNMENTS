#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char cch='A';
    if(cch<='F')
    {
        printf("%c\t",cch);
        cch++;
        Display();
    }

}
int main()
{
    Display();

    return EXIT_SUCCESS;
}