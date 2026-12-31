/*
write recercive programto display below patterns
input = 5
output =  A B C D E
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
/*
void Display(int iNo)
{
   static char ch = 'a';
   static int icnt = 1;
    
    if(icnt <= iNo)
    {
        printf("%c\t",ch);
        ch++;
        icnt++;
        Display();
    }
    
}
*/
void Display(int iNo)
{
   static char ch = 'a';
    
    if(iNo >= 1)
    {
        printf("%c\t",ch);
        ch++;
        Display(iNo - 1);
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