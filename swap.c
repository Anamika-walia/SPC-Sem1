#include <stdio.h>
int main() {
    int a, b, temp;
    scanf("%d %d", &a, &b);
    temp = a;
    a = b;
    b = temp;
    printf("a = %d\nb = %d", a, b);
return 0;
}

// #include <stdio.h>

// int main() {
//     int a, b;
//     scanf("%d %d", &a, &b);
//     a = a + b;
//     b = a - b;
//     a = a - b;

//     printf("a = %d\nb = %d", a, b);

//     return 0;
// }













