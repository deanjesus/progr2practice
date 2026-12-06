#include <stdio.h>

void displayArr (int *arr, int size);
void insertAtIndex (int *arr, int *size);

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

    insertAtIndex(arr, &size);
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

void insertAtIndex (int *arr, int *size) {
    int num;
    int pos;

    printf("Enter num to insert and index: ");
    scanf("%d %d", &num, &pos);

    for (int i = *size + 1; i > pos; i--){
    //starts at the index after the last element of the array
    //starts right to left until index is reached
        arr[i] = arr[i - 1];
    }    
    arr[pos] = num;
    (*size)++;
}