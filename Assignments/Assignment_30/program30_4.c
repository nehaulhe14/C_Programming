/* Accept n number from user and accept range Display all elements
from that range
Input = 6
start = 60
end = 90
elements : 85 66 3 76 93 88
output :  66 76 88
*/
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


int FirstOcc(int Arr[] , int iLength , int iNO1 , int iNo2)
{
    int icnt = 0;
    for ( icnt = 0; icnt < iLength ; icnt++)
    {
        if((Arr[icnt] > iNO1) && (Arr[icnt] < iNo2))
        {
            printf("%d\n",Arr[icnt]);
        }
        
        
    }
}

int main()
{
    int iSize = 0 , iCnt = 0 , iValue2 = 0;
    int *p = NULL;
    int iValue1 = 0;

    printf("enter number of elements:\n");
    scanf("%d",&iSize);
    printf("enter starting point:\n");
    scanf("%d",&iValue1);
    printf("enter ending point:\n");
    scanf("%d",&iValue2);
    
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
    
      FirstOcc(p , iSize , iValue1 , iValue2);
    
    free(p);
    
     
    return EXIT_SUCCESS;
}