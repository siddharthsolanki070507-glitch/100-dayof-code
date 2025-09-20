#include <stdio.h>
#include <math.h>

int main() {
    float p, r, t, si, ci;
    printf("enter principal, rate and time: ");
    scanf("%f %f %F", &p, &r, &t);

    si = (p * r * t) / 100;
    ci = p * (pow((1 + r / 100), t)) - p;
    printf("simple interest = %.2f\n", si);
    printf("compount interest = %.2f\n", ci);
    return 0;

}