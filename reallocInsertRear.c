#include <stdio.h>
#include <stdlib.h>

void displayArr (int *arr, int size);
int *insertRear (int *arr, int *size, int *count);

int main() {
    int size = 5;
    int count = 0;

    int* arr = malloc (size * sizeof(int));
    for (int i = 0; i < size; i++) {
        arr[i] = i + 1;
        count++;
    }

    printf("Before resize\n");
    displayArr(arr, size);

    int* newArr = insertRear (arr, &size, &count);
    printf("After resize\n");
    displayArr(newArr, size);

    free(arr);

    return 0;
}

void displayArr (int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int *insertRear (int *arr, int *size, int *count) {
    int newSize = 0;
    printf("Enter new size: ");
    scanf("%d", &newSize);

    int *newArr = realloc(arr, newSize * sizeof(int));
    if (*count == *size) {
        for (int i = *size; i < newSize; i++) {
            newArr[i] = i + 1;
            (*size)++;
            (*count)++;
        }
    } else if (newArr == NULL) {
        printf("Unable to resize Array!");
        exit(1);
    }
    return newArr;
}