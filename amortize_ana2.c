#include<stdio.h>
#include<stdlib.h>

long long complexity_count = 0;

void push(int *stack, int *top, int max_size, int val){
    if (*top == max_size - 1){
        return;
    }

    (*top)++;
    stack[*top] = val;
    complexity_count++;
}

void pop(int *stack, int *top){
    if (*top == -1){
        return;
    }

    (*top)--;
    complexity_count++;
}

void multiPop(int *stack, int *top, int k){
    while (*top != -1 && k > 0){
        pop(stack, top);
        k--;
    }
}

int main(){
    int max_size, n, val, k, i;
    int top = -1;

    printf("Enter the maximum size of the stack: ");
    scanf("%d", &max_size);

    if (max_size <= 0){
        return 1;
    }

    int *stack = (int*)malloc(max_size * sizeof(int));

    printf("Enter the number of elements to push initially: ");
    scanf("%d", &n);

    if (n > max_size){
        n = max_size;
    }

    if (n > 0){
        printf("Enter %d elements:\n", n);
        for (i = 0; i < n; i++){
            scanf("%d", &val);
            push(stack, &top, max_size, val);
        }
    }

    printf("Enter the value of k for Multi Pop: ");
    scanf("%d", &k);

    multiPop(stack, &top, k);

    printf("\n--- Stack Status ---\n");

    if (top == -1){
        printf("The stack is empty.\n");
    } else {
        printf("Elements remaining in stack: ");
        for (i = 0; i <= top; i++){
            printf("%d ", stack[i]);
        }
        printf("\n");
    }

    printf("\nTotal operations made (complexity_count): %lld\n", complexity_count);

    free(stack);
    return 0;
}