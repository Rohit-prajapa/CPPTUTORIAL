#include <stdio.h>

// Function to calculate factorial
int factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}

// Function to calculate combination (nCr)
int combination(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int n, i, j;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        // Print spaces for alignment
        for (j = 0; j < n - i - 1; j++) {
            printf(" ");
        }

        // Print values
        for (j = 0; j <= i; j++) {
            printf("%d ", combination(i, j));
        }

        printf("\n");
    }

    return 0;
}
