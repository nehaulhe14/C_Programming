/* Accept n number from user and display all such elements
and return difference btw frequency of even and odd numbers
Input = 6
elements : 85 66 3 80 93 88 90
output :  1
*/
#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[] , int iLength)
{
    int icnt = 0;
    int Ecount = 0 , Ocount = 0;
    for ( icnt = 0; icnt < iLength ; icnt++)
    {
        if ((Arr[icnt] % 2 == 0 ))
        {
            Ecount++;
        }
        else
        {
            Ocount++;
        }
        
    }
    return Ecount - Ocount;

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
    
    iRet = Frequency(p , iSize);
    printf("frequency of  elements are:%d\n",iRet);

    free(p);
    
     
    return EXIT_SUCCESS;
}