#include<stdio.h>

int count = 0;

void counting_sort(int arr[], int n) {
    int max = arr[0];

    for(int i = 1; i < n; i++) {
        count++;
        if(arr[i] > max)
            max = arr[i];
    }

    int freq[max + 1];

    for(int i = 0; i <= max; i++)
        freq[i] = 0;

    for(int i = 0; i < n; i++) {
        count++;
        freq[arr[i]]++;
    }

    int index = 0;

    for(int i = 0; i <= max; i++) {
        while(freq[i] > 0) {
            arr[index++] = i;
            freq[i]--;
        }
    }
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements (non-negative integers):\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    counting_sort(arr, n);

    printf("Sorted array:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nOperation count: %d\n", count);

    return 0;
}