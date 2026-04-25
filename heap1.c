#include<stdio.h>

int count = 0;

void insert(int heap[], int *n, int value) {
    (*n)++;
    int i = *n - 1;
    heap[i] = value;

    while(i != 0 && heap[(i - 1) / 2] < heap[i]) {
        count++;

        int temp = heap[i];
        heap[i] = heap[(i - 1) / 2];
        heap[(i - 1) / 2] = temp;

        i = (i - 1) / 2;
    }

    if(i != 0) count++;
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int heap[100];

    printf("Enter elements:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &heap[i]);
    }

    int value;
    printf("Enter value to insert: ");
    scanf("%d", &value);

    insert(heap, &n, value);

    printf("Heap after insertion:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", heap[i]);
    }

    printf("\nNumber of comparisons: %d\n", count);

    return 0;
}