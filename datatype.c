#include <stdio.h>

int main() {
    int a = 5, b = 2;
    float result = (float)a / b;

    printf("3 decimals: %.3f\n", result);
    printf("Percentage: %.2f%%\n", result * 100);

    return 0;
}
