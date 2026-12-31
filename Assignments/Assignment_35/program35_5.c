/*
write recercive program which accepts number from user
and return revers number
input = 5432
output =  5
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
    int iDigit = 0;
    int iRev = 0;
    while (iNo != 0)
    {
        iDigit = iNo%10;
        iRev = iDigit + (10 * iRev);
        iNo = iNo/10;
    }
    return iRev;
     
}

int main()
{
    int iValue = 0 , iRet = 0;
    printf("Enter a number:\n");
    scanf("%d",&iValue);

   iRet =  Display(iValue);
   printf("revers number is:%d\n",iRet);
    return EXIT_SUCCESS;
}