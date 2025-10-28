#include <stdio.h>
#include <stdbool.h>

int main() {
    int x = 0;
    printf("x = %d, x++ = %d, after x++ = %d\n", x, x++, x);
    x = 0;
    printf("x = %d, ++x = %d, after ++x = %d\n", x, ++x, x);
    x = 2;
    printf("x = %d, x-- = %d, after x-- = %d\n", x, x--, x);
    x = 2;
    printf("x = %d, --x = %d, after --x = %d\n\n", x, --x, x);

    int a = 9, b = 5;
    printf("a+=b: %d\n", a += b);
    printf("a-=b: %d\n", a -= b);
    printf("a*=b: %d\n", a *= b);
    printf("a/=b: %d\n", a /= b);
    printf("a%%=b: %d\n", a %= b);
    a = 9; b = 5;
    printf("a&=b: %d\n", a &= b);
    a = 9; b = 5;
    printf("a|=b: %d\n", a |= b);
    a = 9; b = 5;
    printf("a^=b: %d\n", a ^= b);
    a = 9;
    printf("a>>=1: %d\n", a >>= 1);
    a = 9;
    printf("a<<=1: %d\n\n", a <<= 1);

    bool isLoggedIn = true, isAdmin = false;
    printf("Regular user: %s\n", (isLoggedIn && !isAdmin) ? "true" : "false");
    printf("Has access: %s\n", (isLoggedIn || isAdmin) ? "true" : "false");
    printf("Not logged in: %s\n\n", (!isLoggedIn) ? "true" : "false");

    int c = 1;
    a = 1; b = 0; c = 1;
    printf("a&&b||c: %d\n", a && b || c);
    printf("(a&&b)||c: %d\n", (a && b) || c);
    printf("a||b&&c: %d\n", a || b && c);
    printf("(a||b)&&c: %d\n", (a || b) && c);
    printf("!a&&b: %d\n", !a && b);

    return 0;
}
