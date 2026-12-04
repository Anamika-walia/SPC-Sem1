// #include <stdio.h>
// int main()
// {
//     int marks[100], n, i;
//     int total = 0, highest, lowest;
//     float average;
//     printf("Enter number of students: ");
//     scanf("%d", &n);
//     for(i = 0; i < n; i++)
//     {
//         printf("Enter marks of student %d: ", i + 1);
//         scanf("%d", &marks[i]);
//     }
//     highest = lowest = marks[0];
//     for(i = 0; i < n; i++)
//     {
//         total = total + marks[i];
//         if(marks[i] > highest)
//             highest = marks[i];

//         if(marks[i] < lowest)
//             lowest = marks[i];
//     }
//     average = (float)total / n;

//     printf("\nTotal marks = %d", total);
//     printf("\nAverage marks = %.2f", average);
//     printf("\nHighest marks = %d", highest);
//     printf("\nLowest marks = %d", lowest);

//     return 0;
// }

#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], c[10][10];
    int i, j, r, col;

    printf("Enter number of rows: ");
    scanf("%d", &r);

    printf("Enter number of columns: ");
    scanf("%d", &col);

    printf("Enter elements of first matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Matrix addition
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Sum of two matrices:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
        {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}
