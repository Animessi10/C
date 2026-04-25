#include<stdio.h>
#include<stdlib.h>
long long count=0;

int binary_search(int *arr,  int left, int right, int key){
    count++;
    if (right>=left)
    {
        int mid = left + (right - left) / 2;
        if (arr[mid] == key) {
            return mid;
        } else if (arr[mid] < key) {
            return binary_search(arr, mid + 1, right, key);
        } else {
            return binary_search(arr, left, mid - 1, key);
        }
    }
    return -1;
}
int main()
{
int n, target, result;
printf("Enter the number of elements in the array: ");
scanf("%d", &n);
if (n <= 0) {
printf("Please enter a positive integer greater than 0.\n");
return 1;
}
int arr[n];
printf("Enter %d elements in sorted (ascending) order:\n", n);
for (int i = 0; i < n; i++) {
scanf("%d", &arr[i]);
}
printf("Enter the element to search for: ");
scanf("%d", &target);
result = binary_search(arr, 0, n - 1, target);
printf("\n--- Search Results ---\n");
if (result != -1) {
printf("Element %d found at index %d.\n", target, result);
} else {
printf("Element %d not found in the array.\n", target);
}
printf("Total recursive calls made (complexity_count): %lld\n", (long long)count);
}