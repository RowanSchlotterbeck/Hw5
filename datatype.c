#include <stdio.h>

int main() {
    int normalInt = 1000;
    double normalDouble = 3.14;
    short int small = -100;
    unsigned int count = 25;
    long int big = 1234567890L;
    long long int veryBig = 9223372036854775807LL;
    unsigned long long int huge = 18446744073709551615ULL;
    long double precise = 3.141592653589793238L;

    printf("int: %d\n", normalInt);
    printf("double: %lf\n", normalDouble);
    printf("short int: %hd\n", small);
    printf("unsigned int: %u\n", count);
    printf("long int: %ld\n", big);
    printf("long long int: %lld\n", veryBig);
    printf("unsigned long long int: %llu\n", huge);
    printf("long double: %Lf\n", precise);

    return 0;
}
