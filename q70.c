#include <stdio.h>

int main() {
    int n, k, i;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter k (number of positions to rotate): ");
    scanf("%d", &k);

    k = k % n; // handle cases when k >= n

    printf("Array after rotating to the right by %d positions:\n", k);
    for(i = n - k; i < n; i++) {
        printf("%d ", arr[i]);
    }
    for(i = 0; i < n - k; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}