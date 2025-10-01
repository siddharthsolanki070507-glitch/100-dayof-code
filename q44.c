#include <stdio.h>

int main() {
    int n, i;
    float sum = 0.0;

    printf("Enter number of terms (n): ");
    scanf("%d", &n);

    

    for(i = 1; i <= n; i++) {
        float numerator = 2 * i - 1;   // 1, 3, 5, 7, ...
        float denominator = 2 * i;     // 2, 4, 6, 8, ...
        sum += numerator / denominator;
    }

    printf("Sum of the series up to %d terms = %.2f\n", n, sum);

    return 0;
}