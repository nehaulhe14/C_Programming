/* Accept n number from user and display all such elements
and return frequency of even numbers
Input = 6
elements : 85 66 15 80 93 88
output :  66 88
*/
#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[] , int iLength)
{
    int icnt = 0;
    int iCount = 0;
    for ( icnt = 0; icnt < iLength ; icnt++)
    {
        if ((Arr[icnt] % 2 == 0 ))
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
    
    iRet = CountEven(p , iSize);
    printf("even elements are:%d\n",iRet);

    free(p);
    
     
    return EXIT_SUCCESS;
}