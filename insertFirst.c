#include <stdio.h>

void insertFront (int *arr, int *size);
void displayArr (int *arr, int size);

int main() {
    int arr[100];
    int size = 0;

    printf("How many values in array: ");
    scanf("%d", &size);

    for (int i = 0; i < size; i++) {
        printf("Value for array %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("before insert:\n");
    displayArr(arr, size);
    insertFront (arr, &size);
    printf("after insert\n");
    displayArr(arr, size);

    return 0;
}

void insertFront (int *arr, int *size) {
    int num = 0;

    printf("Num to Insert: ");
    scanf("%d", &num);

    for (int i = *size; i > 0; i--){
    //starts at index AFTER the last element in the array
    //loop starts as long as current index isn't zero
    //right to left
        arr[i] = arr[i - 1];
    }
    arr[0] = num;
    (*size)++;
}

void displayArr (int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}