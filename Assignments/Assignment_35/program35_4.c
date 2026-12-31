/*
write recercive program which accepts number from user
and return smallest digit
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
    static int iDigit = 0;
    static int iMin = 9;
     if (iNo != 0)
     {
        iDigit = iNo%10;
        printf("%d\n",iDigit);
        if(iMin > iDigit)
        {
            iMin = iDigit;
        }

        iNo = iNo/10;
        Display(iNo);

     }
     return iMin;
     
}

int main()
{
    int iValue = 0 , iRet = 0;
    printf("Enter a number:\n");
    scanf("%d",&iValue);

   iRet =  Display(iValue);
   printf("Minimum number is:%d\n",iRet);
    return EXIT_SUCCESS;
}