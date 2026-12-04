#include <stdio.h>
struct complex
{
    int real;
    int imag;
};
int main()
{
    struct complex c1, c2, sum;
    printf("Enter first complex number:\n");
    printf("Real part: ");
    scanf("%d", &c1.real);
    printf("Imaginary part: ");
    scanf("%d", &c1.imag);

    printf("Enter second complex number:\n");
    printf("Real part: ");
    scanf("%d", &c2.real);
    printf("Imaginary part: ");
    scanf("%d", &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("Sum = %d + %di", sum.real, sum.imag);

    return 0;
}
