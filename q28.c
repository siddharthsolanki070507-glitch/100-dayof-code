#include <stdio.h>

int main() {
    int n, i;
    long long product = 1; // Use long long to handle large numbers

    printf("Enter a number n: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i += 2) { // iterate over even numbers
        product *= i;
    }

    if(product == 1) {
        printf("No even numbers in the range 1 to %d.\n", n);
    } else {
        printf("Product of even numbers from 1 to %d is: %lld\n", n, product);
    }

    return 0;
}