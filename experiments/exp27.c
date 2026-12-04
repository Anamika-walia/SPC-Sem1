
#include <stdio.h>

struct distance
{
    int feet;
    int inch;
};

int main()
{
    struct distance d1, d2, sum;

    printf("Enter first distance:\n");
    printf("Feet: ");
    scanf("%d", &d1.feet);
    printf("Inches: ");
    scanf("%d", &d1.inch);

    printf("Enter second distance:\n");
    printf("Feet: ");
    scanf("%d", &d2.feet);
    printf("Inches: ");
    scanf("%d", &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if(sum.inch >= 12)
    {
        sum.feet++;
        sum.inch = sum.inch - 12;
    }

    printf("Total Distance = %d feet %d inches\n",
           sum.feet, sum.inch);

    return 0;
}
