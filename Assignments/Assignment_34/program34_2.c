/*
write recercive program which accepts number fromuser
and return summation of its digits
input = 5432
output =  14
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
int  Display(int iNo)
{
   static int iDigit = 0;
     if (iNo != 0)
     {
        iDigit = iDigit + iNo%10;
        //printf("%d\n",iDigit);
        iNo = iNo/10;
        Display(iNo);
     }
     return iDigit;
     
}

int main()
{
    int iValue = 0 , iRet = 0;
    printf("Enter a number:\n");
    scanf("%d",&iValue);

   iRet =  Display(iValue);
   printf("Sum of all digits are:%d\n",iRet);
    return EXIT_SUCCESS;
}