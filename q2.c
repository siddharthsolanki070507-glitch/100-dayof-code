#include <stdio.h>

int main() {
    int a, b;
    int sum, diff, prod;
    float quot;

    // Input
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Operations
    sum = a + b;
    diff = a - b;
    prod = a * b;

    if (b != 0) {
        quot = (float)a / b;
        printf("Quotient = %.2f\n", quot);
    } else {
        printf("Division by zero is not allowed.\n");
    }

    // Output
    printf("Sum = %d\n", sum);
    printf("Difference = %d\n", diff);
    printf("Product = %d\n", prod);

    return 0;
}