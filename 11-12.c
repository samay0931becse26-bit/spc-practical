
#include <stdio.h>

int main() {

    // Different data types
    int a = 10;
    float b = 5.5;
    double c = 12.3456;
    char d = 'A';

    // Data types with modifiers
    short int x = 20;
    long int y = 100000;
    unsigned int z = 50;
    long long int p = 123456789;

    // Printing values and sizes
    printf("Different Data Types:\n");
    printf("Integer: %d, Size: %zu bytes\n", a, sizeof(a));
    printf("Float: %.2f, Size: %zu bytes\n", b, sizeof(b));
    printf("Double: %lf, Size: %zu bytes\n", c, sizeof(c));
    printf("Character: %c, Size: %zu bytes\n", d, sizeof(d));

    printf("\nType Modifiers:\n");
    printf("Short int: %hd, Size: %zu bytes\n", x, sizeof(x));
    printf("Long int: %ld, Size: %zu bytes\n", y, sizeof(y));
    printf("Unsigned int: %u, Size: %zu bytes\n", z, sizeof(z));
    printf("Long long int: %lld, Size: %zu bytes\n", p, sizeof(p));

    // Arithmetic operators
    printf("\nArithmetic Operations:\n");
    printf("Addition: %d\n", a + 5);
    printf("Subtraction: %d\n", a - 5);
    printf("Multiplication: %d\n", a * 5);
    printf("Division: %d\n", a / 5);
    printf("Modulus: %d\n", a % 5);

    return 0;
}

