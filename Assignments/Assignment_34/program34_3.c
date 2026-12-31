/*
write recercive program which accepts string from user 
and count number of characters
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
int  Strlen(char *str)
{
   static int iCount = 0;
    if (*str!= '\0')
    {
        iCount++;
        str++;
        Strlen(str);
    }
    return iCount;
    
     
}

int main()
{
    int iRet = 0;
    char arr[20];
    printf("Enter a string:\n");
    scanf("%s",arr);

   iRet =  Strlen(arr);
   printf("no of characters in string:%d\n",iRet);
    return EXIT_SUCCESS;
}