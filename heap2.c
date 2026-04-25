#include<stdio.h>

int count = 0;

void heapify(int heap[], int n, int i) {
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if(left < n) {
        count++;
        if(heap[left] > heap[largest])
            largest = left;
    }

    if(right < n) {
        count++;
        if(heap[right] > heap[largest])
            largest = right;
    }

    if(largest != i) {
        int temp = heap[i];
        heap[i] = heap[largest];
        heap[largest] = temp;

        heapify(heap, n, largest);
    }
}

void delete_root(int heap[], int *n) {
    heap[0] = heap[*n - 1];
    (*n)--;

    heapify(heap, *n, 0);
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int heap[100];

    printf("Enter elements (valid max heap):\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &heap[i]);
    }

    int k;
    printf("Enter number of deletions: ");
    scanf("%d", &k);

    for(int i = 0; i < k; i++) {
        delete_root(heap, &n);
    }

    printf("Heap after deletions:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", heap[i]);
    }

    printf("\nNumber of comparisons: %d\n", count);

    return 0;
}