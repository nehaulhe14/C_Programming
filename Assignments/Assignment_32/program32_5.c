/*
write recercive programto display below patterns

output =  5 4 3 2 1 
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
   static int icnt = 5;

    if(icnt >= 1)
    {
        printf("%d\t",icnt);
        icnt--;
        Display();
    }
    
}

int main()
{
    Display();
    return EXIT_SUCCESS;
}