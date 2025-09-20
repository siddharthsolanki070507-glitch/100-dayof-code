#include <stdio.h>
int main() {
    float c;
    printf("enter temperature in celsius: ");
    scanf("%f", &c);

    printf("temperature in fahrenheit: %.2f\n", (c * 9 / 5) + 32);
    return 0;

}
 