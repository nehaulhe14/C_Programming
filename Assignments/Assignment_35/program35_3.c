/*
write recercive program which accepts string from user 
and count small letters
input = SYhfyIYENhg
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
int  Strlen(char *str)
{
    int iCount = 0;
    while (*str!= '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }
        str++;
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