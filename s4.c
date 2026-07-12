// This program counts the occurrences of a specific number in an integer array.
#include <stdio.h>

int countOccurrence(int arr[], int size, int target) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    return count;
}

int main(void) {
    int arr[100], size, target;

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

    printf("Enter the number to search: ");
    scanf("%d", &target);

    printf("The number %d appears %d times.\n", target, countOccurrence(arr, size, target));

    return 0;
}
