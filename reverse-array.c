#include <stdio.h>

int main() {
    int size;

    printf("Enter the size of array : ");
    scanf("%d", &size);

    int array[size];

    for (int i = 0; i < size; i++) {
        printf("Enter the value of elements : ");
        scanf("%d", &array[i]);
    }
    printf("\n");

    for (int i = size - 1; i >= 0; i--) {
        printf("%d ", array[i]);
    }

    return 0;
}