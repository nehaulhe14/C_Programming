/*
write recercive programto display below patterns

output =  A B C D E F
*/
#include<stdio.h>
#include<stdlib.h>
/*
void Display()
{
    int icnt = 0;

    icnt = 1;
    while (icnt <= 5)
    {
        printf("*\t");
        icnt++;
    }
    
}
*/
void Display()
{
   static int icnt = 'A';

    if(icnt <= 'F')
    {
        printf("%c\t",icnt);
        icnt++;
        Display();
    }
    
}

int main()
{
    Display();
    return EXIT_SUCCESS;
}