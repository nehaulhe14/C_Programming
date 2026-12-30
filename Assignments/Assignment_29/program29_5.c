/* Accept n number from user and and accept another number from
user as NO and return the frequency of NO
Input = 6
iNO = 3
elements : 85 66 3 80 93 88 90 11
output :  1 
*/
#include<stdio.h>
#include<stdlib.h>

int Check(int Arr[] , int iLength , int iNo )
{
    int icnt = 0 , iCount = 0 ;
    for ( icnt = 0; icnt < iLength ; icnt++)
    {
        if((Arr[icnt]) == iNo )
        {
            iCount++;
        }
        
    }
    return iCount;
}

int main()
{
    int iSize = 0 , iRet = 0, iCnt = 0;
    int *p = NULL;
    int iValue = 0;

    printf("enter number of elements:\n");
    scanf("%d",&iSize);
    printf("enter NO :\n");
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
    
    iRet = Check(p , iSize , iValue );

    printf("frequency is:%d\n" , iRet);
    
    free(p);
    
     
    return EXIT_SUCCESS;
}