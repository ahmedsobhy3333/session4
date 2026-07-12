//write c function to scan and display char array
#include <stdio.h>

void scanAndDisplayCharArray(char arr[], int size) {
    printf("Enter %d characters:\n", size);
    for (int i = 0; i < size; i++) {
        scanf(" %c", &arr[i]);
    }

    printf("Displayed characters:\n");
    for (int i = 0; i < size; i++) {
        printf("%c ", arr[i]);
    }
    printf("\n");
}

int main(void) {
    char arr[10];
    int size;

    printf("Enter number of characters: ");
    scanf("%d", &size);

    if (size < 0 || size > 10) {
        printf("Size must be between 0 and 10.\n");
        return 1;
    }

    scanAndDisplayCharArray(arr, size);
    return 0;
}
