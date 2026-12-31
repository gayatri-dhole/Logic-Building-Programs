#include<stdio.h>
#include<stdlib.h>

void Display(char *str)
{
    while(*str != '\0')
    {
        printf("%c\n",*str);
        str++;
    }
}

int main()
{
    char Arr[20] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n]s",Arr);

    Display(Arr);

    return EXIT_SUCCESS;
}