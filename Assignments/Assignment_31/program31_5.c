/* Accept n number from user and display summation of digits of each number
Input = 6
elements : 854 66 3 830 93 838 90
output :    17  12 3 11 12  19  9
*/
#include<stdio.h>
#include<stdlib.h>

void Difference(int Arr[] , int iLength)
{
    int icnt = 0 , iNo = 0 , iSum = 0; 
    for ( icnt = 0; icnt < iLength ; icnt++)
    {
        
        iNo = Arr[icnt];
        iSum = 0;

        while (iNo != 0)
        {
            iSum = iSum + (iNo % 10);
            iNo = iNo / 10;
        }

        printf("%d ", iSum);
        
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