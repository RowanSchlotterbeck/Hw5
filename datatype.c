#include <stdio.h>

int main() {
    char a = 'a';
    char b = 'b';
    char c = 'c';
    char x = 'x';
    char y = 'y';
    char z = 'z';

    char A = 'A';
    char B = 'B';
    char C = 'C';
    char X = 'X';
    char Y = 'Y';
    char Z = 'Z';

    printf("Lowercase letters: %c %c %c %c %c %c\n", a, b, c, x, y, z);

   
    printf("Uppercase letters: %c %c %c %c %c %c\n", A, B, C, X, Y, Z);

    
    int asciiA = 65; 
    int asciia = 97;  
    int asciiZ = 90;
    int asciiz = 122;  

 
    printf("ASCII 65: %c\n", asciiA);
    printf("ASCII 97: %c\n", asciia);
    printf("ASCII 90: %c\n", asciiZ);
    printf("ASCII 122: %c\n", asciiz);

    return 0;
}
