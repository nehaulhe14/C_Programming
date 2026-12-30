/* Accept n number from user and display all such elements which 
are divisible by 5 and 3
Input = 6
elements : 85 66 15 80 93 88
output :  15
*/
#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[] , int iLength)
{
    int icnt = 0;
    printf("Number of elements which are divisible by 3 and 5 are:\n");
    for ( icnt = 0; icnt < iLength ; icnt++)
    {
        if ((Arr[icnt] % 5 == 0 ) && (Arr[icnt] % 5 == 0 ))
        {
            printf("%d\n",Arr[icnt]);
        }
        
    }
    

}

int main()
{
    int iSize = 0 , iCnt = 0;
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
    
    Display(p , iSize);
    
    free(p);
    
     
    return EXIT_SUCCESS;
}