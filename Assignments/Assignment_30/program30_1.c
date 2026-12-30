/* Accept n number from user and accept another number from user
as NO and check whether NO is present or not
Input = 6
NO = 3
elements : 85 66 3 80 93 88 90 11
output :  number is present
*/
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define true 1
#define false 0

bool Check(int Arr[] , int iLength , int iNO)
{
    int icnt = 0;
    for ( icnt = 0; icnt < iLength ; icnt++)
    {
        if((Arr[icnt]) == iNO)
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
    int iValue = 0;

    printf("enter number of elements:\n");
    scanf("%d",&iSize);
    printf("enter number of elements:\n");
    scanf("%d",&iValue);
    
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
    
    bRet = Check(p , iSize , iValue);

    if(bRet == true)
    {
        printf("number is present\n");
    }
    else
    {
        printf("number is not present\n");

    }
    free(p);
    
     
    return EXIT_SUCCESS;
}