#include <stdio.h>

int main() {
    long long num;
    int count[10] = {0};
    int digit, i, max = 0, mostDigit;

    printf("Enter a number: ");
    scanf("%lld", &num);

    if(num < 0) num = -num; // handle negative numbers

    while(num != 0) {
        digit = num % 10;
        count[digit]++;
        num /= 10;
    }

    for(i = 0; i < 10; i++) {
        if(count[i] > max) {
            max = count[i];
            mostDigit = i;
        }
    }

    printf("The digit that occurs the most times is: %d\n", mostDigit);

    return 0;
}