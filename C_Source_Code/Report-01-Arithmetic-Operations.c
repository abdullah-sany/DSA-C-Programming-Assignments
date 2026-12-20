#include <stdio.h>
int main(void){
    double a, b;
    printf("Enter two numbers: ");
    if (scanf("%lf%lf", &a, &b) != 2)
        return 1;
    printf("Sum=%.2f\nDifference=%.2f\nProduct=%.2f\n", a + b, a - b, a * b);
    if (b)
        printf("Division=%.2f\n", a / b);
    else
        puts("Division by zero is undefined.");
    return 0;
}
