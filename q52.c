#include <stdio.h>

int main() {
    int i, j;

    // first block
    for(i = 1; i <= 1; i++) {
        for(j = 1; j <= 1; j++) {
            printf("*\n");
        }
    }
    printf("\n");

    // second block
    for(i = 1; i <= 1; i++) {
        for(j = 1; j <= 5; j++) {
            printf("*\n");
        }
    }
    printf("\n");

    // third block
    for(i = 1; i <= 1; i++) {
        for(j = 1; j <= 3; j++) {
            printf("*\n");
        }
    }
    printf("\n");

    // fourth block
    for(i = 1; i <= 1; i++) {
        for(j = 1; j <= 1; j++) {
            printf("*\n");
        }
    }

    return 0;
}