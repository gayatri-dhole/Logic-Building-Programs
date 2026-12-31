#include<stdio.h>
#include<stdlib.h>

int main()
{
    char Arr[20] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n]s",Arr);

    printf("Entered string : %s\n",Arr);

    return EXIT_SUCCESS;
}