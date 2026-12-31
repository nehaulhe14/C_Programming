/*
write recercive program which accepts number from user and
return its product of digits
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
int  Mul(int iNo)
{
   static int iMul = 1;
   if (iNo != 0)
   {
     iMul = iMul * iNo % 10;
     iNo = iNo/10;
     Mul(iNo);
   }
   return iMul;
   
     
}

int main()
{
    int iRet = 0;
    int iValue= 0;
    printf("Enter a number:\n");
    scanf("%d",&iValue);

   iRet =  Mul(iValue);
   printf("product is:%d\n",iRet);
    return EXIT_SUCCESS;
}