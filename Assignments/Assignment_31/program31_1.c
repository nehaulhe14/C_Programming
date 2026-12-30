/* Accept n number from user and return largest number
Input = 6
elements : 85 66 3 80 93 88 90
output :  90
*/
#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[] , int iLength)
{
    int icnt = 0; int iMax = Arr[0];
    for ( icnt = 0; icnt < iLength ; icnt++)
    {
        if(Arr[icnt] > iMax)
        {
            iMax = Arr[icnt];
        }
    }
    return iMax;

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
    
    iRet = Maximum(p , iSize);
    printf("largest  elements are:%d\n",iRet);

    free(p);
    
     
    return EXIT_SUCCESS;
}