/* Accept n number from user and display all numbers which contains
3 digits
Input = 6
elements : 854 66 3 830 93 838 90
output :  854 830 838
*/
#include<stdio.h>
#include<stdlib.h>

void Difference(int Arr[] , int iLength)
{
    int icnt = 0; 
    for ( icnt = 0; icnt < iLength ; icnt++)
    {
        
        if(Arr[icnt] > 100 && Arr[icnt] < 999)
        {
            printf("%d\n",Arr[icnt]);
        }
        
    }

}

int main()
{
    int iSize = 0 , iRet = 0, iCnt = 0;
    int *p = NULL;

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
    
     Difference(p , iSize);

    free(p);
    
     
    return EXIT_SUCCESS;
}