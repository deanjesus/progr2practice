#include <stdio.h>

void displayArr (int *arr, int size);
void insertRear (int *arr, int *size);

int main () {
    int arr[100];
    int size = 0;

    printf("How many values in array: ");
    scanf("%d", &size);

    for(int i = 0; i < size; i++) {
        printf("Value for array %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Before Insert\n");
    displayArr(arr, size);

    insertRear(arr, &size);
    printf("After Insert\n");
    displayArr(arr, size);

    return 0;
}

void displayArr (int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void insertRear (int *arr, int *size) {
    int num;

    printf("Enter num to insert: ");
    scanf("%d", &num);

    arr[*size] = num;
    (*size)++;
}