#include <stdio.h>

int main() {
     int a = 10, b = 20, c = 25;

    // Find maximum using ternary operator
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

     printf("Maximum = %d\n", max);

    // Type casting
      int x = 66;
    float y = (float)x;
    char ch = (char)x;
    int z = (int)10.35f;

    printf("Integer to Float: %.2f\n", y);
    printf("Integer to Char: %c\n", ch);
    printf("Float to Integer: %d\n", z);

   return 0;
}