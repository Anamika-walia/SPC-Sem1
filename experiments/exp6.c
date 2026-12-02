#include <stdio.h>

int main() {
    // Different data types
    int a = 10;
    float b = 5.5f;
    double c = 12.75;
    char ch = 'A';
    short int s = 20;
    long int l = 100000L;
    unsigned int u = 50;
    long long int ll = 123456789LL;

    // Display values and sizes
    printf("Data Types and Sizes:\n");
    printf("int: %d, Size: %zu bytes\n", a, sizeof(a));
    printf("float: %.2f, Size: %zu bytes\n", b, sizeof(b));
    printf("double: %.2f, Size: %zu bytes\n", c, sizeof(c));
    printf("char: %c, Size: %zu bytes\n", ch, sizeof(ch));

    printf("\nType Modifiers:\n");
    printf("short int: %d, Size: %zu bytes\n", s, sizeof(s));
    printf("long int: %ld, Size: %zu bytes\n", l, sizeof(l));
    printf("unsigned int: %u, Size: %zu bytes\n", u, sizeof(u));
    printf("long long int: %lld, Size: %zu bytes\n", ll, sizeof(ll));

    // Arithmetic operations
    printf("\nArithmetic Operations:\n");
    printf("Addition: %d + %d = %d\n", a, 5, a + 5);
    printf("Subtraction: %d - %d = %d\n", a, 5, a - 5);
    printf("Multiplication: %d * %d = %d\n", a, 5, a * 5);
    printf("Division: %d / %d = %d\n", a, 5, a / 5);
    printf("Modulus: %d %% %d = %d\n", a, 3, a % 3);

    return 0;
}