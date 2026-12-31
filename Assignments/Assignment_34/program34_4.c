/*
write recercive program which accepts number from user and
return its factorial
input = 5
output = 120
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
int  factorial(int iNo)
{
   static int icnt = 1;
   static int i = 1;
   if (icnt <= iNo)
   {
        i = i * icnt;
        icnt++;
        factorial(iNo);
   }
    return i;
     
}

int main()
{
    int iRet = 0;
    int iValue= 0;
    printf("Enter a number:\n");
    scanf("%d",&iValue);

   iRet =  factorial(iValue);
   printf("factorial is:%d\n",iRet);
    return EXIT_SUCCESS;
}