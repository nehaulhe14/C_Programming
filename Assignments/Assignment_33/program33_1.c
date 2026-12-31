/*
write recercive programto display below patterns
input = 5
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
void Display(int iNo)
{
   static int icnt = 1;

    if(icnt <= iNo)
    {
        printf("*\t");
        icnt++;
        Display(iNo);
    }
    
}

int main()
{
    int iValue = 0;
    printf("Enter a number:\n");
    scanf("%d",&iValue);
    Display(iValue);
    return EXIT_SUCCESS;
}