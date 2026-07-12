//function to get the Max Character in Array

#include <stdio.h>

void input_Arr(char arr[],int size)
{
    int counter=0;

    printf("enter the Array As Character\n");

    for (counter = 0; counter < size; counter++)
    {
        scanf(" %c",&arr[counter]);
    }
}

void max_character (char arr[],int size)
{
    char max_ch;
    int counter=0;

    for (counter = 0; counter < size; counter++)
    {
       if (max_ch<arr[counter])
       {
        max_ch=arr[counter];
       }
    }
    printf(" %c",max_ch);
}

int main()
{
    char arr[5];

    input_Arr(arr,5);

    printf("The max Character is:");
    max_character(arr,5);

    return 0;
}