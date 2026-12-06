#include <stdio.h>
#include <stdlib.h>

int* aboveAverrage (int *num, int *size, int *count, int sum);

int main () {
    int *arr = NULL;
    int size = 7;
    int count = 0;
    int sum = 0;
    float avg = 0;

    arr = malloc (size * sizeof(int));
    for (int i = 0; i < size; i++) {
        printf("Enter expsense for Day %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("\n");

    
    printf("Total: %d\n", sum);

    int *newArr = aboveAverrage(arr, &size, &count, sum);
    printf("Expenses greater than average: ");
    for (int i = 0; i < count; i++) {
        printf("%d ", newArr[i]);
    }
    printf("\n");

    return 0;
}

int* aboveAverrage (int *arr, int *size, int *count, int sum) {
    float avg = (float)sum / *size;
    printf("Expense average: %.2f\n", avg);

    int *newArr = malloc (*size * sizeof(int));

    for (int i = 0; i < *size; i++) {
       if ((float)arr[i] > avg) {
        newArr[*count] = arr[i];
        (*count)++;
       } 
    }
    
    return newArr;
}