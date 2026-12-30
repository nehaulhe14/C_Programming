/* Accept n number from user and accept another number from user
as NO and reuurn index of last occerance of that number
Input = 6
NO = 66
elements : 85 66 3 80 93 66 90 11
output :  5
*/
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


int FirstOcc(int Arr[] , int iLength , int iNO)
{
    int icnt = 0;
    int iPos= -1;
    for ( icnt = 0; icnt < iLength ; icnt++)
    {
        if((Arr[icnt]) == iNO)
        {
            iPos =  icnt;
        }
        
        
    }
    return iPos;
}

int main()
{
    int iSize = 0 , iCnt = 0 , iRet = 0;
    int *p = NULL;
    int iValue = 0;

    printf("enter number of elements:\n");
    scanf("%d",&iSize);
    printf("enter NO:\n");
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
    
    iRet = FirstOcc(p , iSize , iValue);
    printf("index id:%d\n",iRet);
    
    free(p);
    
     
    return EXIT_SUCCESS;
}