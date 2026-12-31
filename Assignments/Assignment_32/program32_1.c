/*
write recercive programto display below patterns

output =  * * * * *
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
   static int icnt = 1;

    if(icnt <= 5)
    {
        printf("*\t");
        icnt++;
        Display();
    }
    
}

int main()
{
    Display();
    return EXIT_SUCCESS;
}