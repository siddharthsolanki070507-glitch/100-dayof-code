#include <stdio.h>

int main() {
    int n, i, first, second;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if(n < 2) {
        printf("At least 2 elements are required.\n");
        return 0;
    }

    int arr[n];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    first = second = -2147483648;  // Smallest possible int

    for(i = 0; i < n; i++) {
        if(arr[i] > first) {
            second = first;
            first = arr[i];
        } else if(arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
    }

    if(second == -2147483648) {
        printf("No second largest element (all elements are same).\n");
    } else {
        printf("The second largest element is: %d\n", second);
    }

    return 0;
}