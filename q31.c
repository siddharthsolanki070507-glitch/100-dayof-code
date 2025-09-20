#include <stdio.h>

int main() {
    int num, i;
    int binary[32]; // Array to store binary digits (max 32 bits)
    int index = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num == 0) {
        printf("Binary representation: 0\n");
        return 0;
    }

    int n = num; // store original number for display

    // Convert decimal to binary
    while(num > 0) {
        binary[index] = num % 2;
        num /= 2;
        index++;
    }

    printf("Binary representation of %d is: ", n);
    // Print binary digits in reverse order
    for(i = index - 1; i >= 0; i--) {
        printf("%d", binary[i]);
    }
    printf("\n");

    return 0;
}
