/* Accept n number from user and display all such elements
and display if it has 11 0r not
Input = 6
elements : 85 66 3 80 93 88 90 11
output :  11 is present
*/
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define true 1
#define false 0

bool Check(int Arr[] , int iLength)
{
    int icnt = 0;
    for ( icnt = 0; icnt < iLength ; icnt++)
    {
        if((Arr[icnt]) == 11)
        {
            return true;
        }
        
    }
    return false;

}

int main()
{
    int iSize = 0 , iCnt = 0;
    int *p = NULL;
    bool bRet = false;

    printf("enter number of elements:\n");
    scanf("%d",&iSize);
    
    p = (int *)malloc(iSize * sizeof(int));
     if (p == NULL)
     {
        printf("Unable to allocate memory\n");
        return -1;
     }
    printf("enter %d elements",iSize);

    for ( iCnt = 0; iCnt < iSize; iCnt++)
    {

        printf("Enter element %d:",iCnt + 1 );
        scanf("%d", &p[iCnt]);
    }
    
    bRet = Check(p , iSize);

    if(bRet == true)
    {
        printf("11 is present\n");
    }
    else
    {
        printf("11 is not present\n");

    }
    free(p);
    
     
    return EXIT_SUCCESS;
}