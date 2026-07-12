#include <stdio.h>

int countCharOccurrence(char arr[], int size, char target) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    return count;
}

int main(void) {
    char arr[100];
    int size;
    char target;

    printf("Enter number of characters: ");
    scanf("%d", &size);

    if (size <= 0 || size > 100) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d characters:\n", size);
    for (int i = 0; i < size; i++) {
        scanf(" %c", &arr[i]);
    }

    printf("Enter the character to search: ");
    scanf(" %c", &target);

    printf("The character '%c' appears %d times.\n", target, countCharOccurrence(arr, size, target));

    return 0;
}
