/* return difference between summation of even elements and odd elements
Input = 6
elements : 85 66 3 80 93 88
output : 53 (234 - 181)
*/
#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[] , int iLength)
{
    int eSum = 0 , oSum = 0 , icnt = 0;

    for ( icnt = 0; icnt < iLength; icnt++)
    {
        if (Arr[icnt] % 2 == 0)
        {
            eSum = eSum + Arr[icnt];
        }
        else
        {
            oSum = oSum + Arr[icnt];
        }
        
    }
    return eSum - oSum;
    
}

int main()
{
    int iSize = 0 , iRet = 0 , iCnt = 0;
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
    

    iRet = Difference(p , iSize);
    printf("Result is : %d\n",iRet);

    free(p);
    
     
    return EXIT_SUCCESS;
}