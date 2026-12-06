#include <stdio.h>
#include <stdlib.h>

int main () {
    int size = 0;
    int sum = 0;

    printf("How many numbers? ");
    scanf("%d", &size);

    int *arr = malloc (size * sizeof(int));

    for (int i = 0; i < size; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("Sum = %d\n", sum);
    
    float avg = (float)sum / 2;
    printf("Average = %.2f", avg);

    return 0;
}