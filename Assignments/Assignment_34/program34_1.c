/*
write recercive programto display below patterns
input = 5
output =  5* 4* 3* 2* 1*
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

    if(iNo >= 1)
    {
        printf("%d\t*\t",iNo);
        //icnt--;
        Display(iNo-1);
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