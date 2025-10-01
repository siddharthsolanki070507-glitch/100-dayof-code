#include <stdio.h>

int main() {
    long long binary; // to store binary number
    long long temp;
    int digit;

    printf("Enter a binary number: ");
    scanf("%lld", &binary);

    printf("1's complement is: ");

    temp = binary; 

    
    while(temp != 0) {
        digit = temp % 10;      
        if(digit == 0)
            printf("1");
        else if(digit == 1)
            printf("0");
        else {
            printf("\nInvalid binary number.\n");
            return 1; 
        }
        temp = temp / 10;        
    }

    printf("\nNote: Digits printed in reverse order.\n");

    return 0;
}