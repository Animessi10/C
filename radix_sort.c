#include<stdio.h>

int count = 0;

int getMax(int arr[], int n) {
    int max = arr[0];
    for(int i = 1; i < n; i++) {
        count++;
        if(arr[i] > max)
            max = arr[i];
    }
    return max;
}

void countSort(int arr[], int n, int exp) {
    int output[n];
    int freq[10] = {0};

    for(int i = 0; i < n; i++) {
        count++;
        freq[(arr[i] / exp) % 10]++;
    }

    for(int i = 1; i < 10; i++)
        freq[i] += freq[i - 1];

    for(int i = n - 1; i >= 0; i--) {
        output[freq[(arr[i] / exp) % 10] - 1] = arr[i];
        freq[(arr[i] / exp) % 10]--;
    }

    for(int i = 0; i < n; i++)
        arr[i] = output[i];
}

void radix_sort(int arr[], int n) {
    int max = getMax(arr, n);

    for(int exp = 1; max / exp > 0; exp *= 10) {
        countSort(arr, n, exp);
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

    radix_sort(arr, n);

    printf("Sorted array:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nOperation count: %d\n", count);

    return 0;
}