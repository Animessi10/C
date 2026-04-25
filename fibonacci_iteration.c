#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n, a=0, b=1, c;
    int count = 0;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    for(int i=0; i<n; i++)
    {
        count++; 

        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    printf("\nNumber of iterations: %d\n", count);

    return 0;
}