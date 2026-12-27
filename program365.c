#include<stdio.h>
#include<stdlib.h>

int CountFrequancy(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt]  == 11)
        {
            iCount++;
        
        }
        
    }
    return iCount;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

    printf("number of elemnets : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));
    if(NULL == ptr)                                                              
    {
        printf("Error : unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = CountFrequancy(ptr, iSize);

    printf("frequancy is : %d\n",iRet);

    free(ptr);
    
    return EXIT_SUCCESS;
}