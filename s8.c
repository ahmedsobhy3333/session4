// This program demonstrates how to input, sort, and display an integer array using selection sort in C17.
#include <stdio.h>
void inputArray(int arr[], int size) {
    printf("Enter %d numbers:\n", size);
    for (int i = 0; i < size; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

void sortArray(int arr[], int size) 
{
    int i, j, minIndex, temp;

    for (i = 0; i < size - 1; i++) 
    {
        minIndex = i;
        for (j = i + 1; j < size; j++) 
        {
            if (arr[j] < arr[minIndex]) 
            {
                minIndex = j;
            }
        }
        temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
}

void displayArray(int arr[], int size) 
{
    for (int i = 0; i < size; i++) 
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() 
{
    int numbers[5];
    int size = 5;

    inputArray(numbers, size);

    printf("Before sorting: ");
    displayArray(numbers, size);

    sortArray(numbers, size);

    printf("After sorting: ");
    displayArray(numbers, size);

    return 0;
}