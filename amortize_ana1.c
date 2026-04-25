#include <stdio.h>
#include <stdlib.h>

long long complexity_count = 0;

int main() {
    int max_length;
    int current_size = 0;
    int capacity = 1;

    printf("Enter the maximum length of the array: ");
    scanf("%d", &max_length);

    if (max_length <= 0) {
        return 1;
    }

    int *arr = (int *)malloc(capacity * sizeof(int));

    printf("Enter %d elements:\n", max_length);

    for (int i = 0; i < max_length; i++) {

        if (current_size == capacity) {
            int new_capacity = capacity * 2;
            int *new_arr = (int *)malloc(new_capacity * sizeof(int));

            for (int j = 0; j < current_size; j++) {
                complexity_count++;
                new_arr[j] = arr[j];
            }

            free(arr);
            arr = new_arr;
            capacity = new_capacity;
        }

        scanf("%d", &arr[current_size]);
        complexity_count++;
        current_size++;
    }

    printf("\n--- Dynamic Array Elements ---\n");
    for (int i = 0; i < current_size; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n\nFinal Capacity: %d\n", capacity);
    printf("Total operations: %lld\n", complexity_count);

    free(arr);
    return 0;
}