#include <stdio.h>
#include <stdlib.h>

void findMax (int* arr, int size);

int main() {
    int size = 0;

    printf("How many scores: ");
    scanf("%d", &size);

    int *arr = malloc(size * sizeof(int));

    for (int i = 0; i < size; i++) {
        printf("Enter score %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    findMax (arr, size);
    return 0;
}

void findMax (int* arr, int size) {
    int largest = arr[0];

    for (int i = 0; i < size; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }
    printf("Highest score: %d", largest);
}
