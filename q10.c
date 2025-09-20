#include <stdio.h>

int main() {
    int seconds, h, m, s;

    printf("Enter time in seconds: ");
    scanf("%d", &seconds);

    h = seconds / 3600;          // 1 hour = 3600 seconds
    m = (seconds % 3600) / 60;   // remaining minutes
    s = seconds % 60;            // remaining seconds

    printf("Time = %02d:%02d:%02d\n", h, m, s);

    return 0;
}