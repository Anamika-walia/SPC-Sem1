
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter values of u, a, t, b, c and p:\n");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);

    // (i) V = u + at
    V = u + a * t;
    printf("V = %f\n", V);

    // (ii) S = ut + 1/2 at^2
    S = u * t + 0.5 * a * t * t;
    printf("S = %f\n", S);

    // (iii) T = 2*a + sqrt(b) + 9*c
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %f\n", T);

    // (iv) H = sqrt(b^2 + p^2)
    H = sqrt(b * b + p * p);
    printf("H = %f\n", H);

    return 0;
}
