// This program demonstrates how to find the maximum value in an integer array without sorting.
#include <stdio.h>

int getMax(int arr[], int size) {
    int max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}

int main(void) {
    int arr[100], size;

    printf("Enter number of elements: ");
    scanf("%d", &size);

    if (size <= 0 || size > 100) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Maximum value is: %d\n", getMax(arr, size));

    return 0;
}
