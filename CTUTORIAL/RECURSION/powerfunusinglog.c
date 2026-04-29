#include <stdio.h>
#include <math.h>

// Recursive power function using logarithms
double power(double a, double b) {
    if (b == 0) return 1;  // Base case: a^0 = 1
    if (b == 1)  return a;  // Base case: a^1 = a
    
    // Use logarithmic identity and recursion
    return exp(b * log(a));
}

int main() {
    double a, b;
    printf("Enter the base value: ");
    scanf("%lf", &a);

    printf("Enter the power value: ");
    scanf("%lf", &b);

    double result = power(a, b);
    printf("%.2lf raised to power %.2lf is %.4lf\n", a, b, result);

    return 0;
}
