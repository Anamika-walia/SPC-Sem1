
#include <stdio.h>

int main() {
    int a = 7, b = 3, x = 2;
        
    printf("Arithmetic:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    printf("Relational:\n"); 
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b); 

    printf("Logical:\n");
    printf("AND = %d\n", (a > b) && (b > 0));
    printf("OR = %d\n", (a < b) || (b > 0));
    printf("NOT = %d\n", !(a > b));
    
    printf("Assignment:\n");
    x = x +  7;
    printf("x += 7: %d\n", x);
    x = x * 4; 
    printf("x *= 4: %d\n", x);

    printf("\nIncrement/Decrement:\n");
    printf("Increment = %d\n", ++x);
    printf("Decrement = %d\n", --x);

    printf("\nBitwise:\n");   
    printf("AND = %d\n", a & b);
    printf("OR = %d\n", a | b);
    printf("XOR = %d\n", a ^ b);
    printf("Left Shift = %d\n", a << 1);
    printf("Right Shift = %d\n", a >> 1);

    return 0;
}
