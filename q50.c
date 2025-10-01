#include <stdio.h>

int main() {
    int n, i, j, k;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(i = n; i >= 1; i--) {              // outer loop → rows
        for(j = 1; j <= n - i; j++) {      // spaces before stars
            printf(" ");
        }
        for(k = 1; k <= i; k++) {          // stars in each row
            printf("*");
        }
        printf("\n"); // move to next line
    }

    return 0;
}