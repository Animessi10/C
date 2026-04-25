#include<stdio.h>
#include<stdlib.h>
int count=0;

int linear_search(int *arr, int n, int key){
    for (int i=0; i<n; i++){
        count++;
        if (arr[i] == key){
            return i;
        }
    }
    return -1;
}
int main(){
    int n, s;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int *arr = (int*)malloc(n*sizeof(int));
    printf("Enter the elements: "); 
    for (int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    printf("Enter the key to search: ");
    scanf("%d", &s);  
    int result = linear_search(arr, n, s);
    if (result != -1){
        printf("Element found at index: %d\n", result);
    } else {
        printf("Element not found in the array.\n");
    }
    printf("Number of comparisons: %d\n", count);
    free(arr);
    return 0;
}