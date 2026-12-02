
// #include <stdio.h>

// int main() {
//     int n, pos, newMarks;

//     scanf("%d", &n);

//     int marks[n];

//     for (int i = 0; i < n; i++) {
//         scanf("%d", &marks[i]);
//     }

//     scanf("%d", &pos);
//     scanf("%d", &newMarks);
    
//     marks[pos - 1] = newMarks;
//     for (int i = 0; i < n; i++) {
// printf("%d ", marks[i]);
//     }

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int n, pos;

//     scanf("%d", &n);

//     int pid[n];

//     for (int i = 0; i < n; i++) {
//         scanf("%d", &pid[i]);
//     } 

//     scanf("%d", &pos);

//     if (pos >= 1 && pos <= n) {

//         for (int i = pos - 1; i < n-1 ; i++) {
//             pid[i] = pid[i - 1];
//         }

//         n--;

//         for (int i = 0; i < n; i++) {
//             printf("%d ", pid[i]);
//         }

//     } else {
//         printf("Invalid position");
//     }

//     return 0;
// }


// int main() {
//     int n, pos, new;
//     scanf("%d", &n);
//     int players[n + 1];
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &players[i]);
//     } 
//     scanf("%d", &pos);
//     scanf("%d", &new);
//         for (int i = n; i >= pos; i--) {
//             players[i] = players[i - 1];
//         }
//         players[pos - 1] = new; 
//         n++; 

//         for (int i = 0; i < n; i++) {
//             printf("%d ", players[i]);
//         }

    

//     return 0;
// }
// int main() {
//     int n,rollno[20],found=0,search;
//     scanf("%d", &n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &rollno[i]);
//     } 
//     scanf("%d", &search);
//         for (int i = 0; i < n; i++) {
//             if(rollno[i] ==search ){
//                 found =1;
//             printf("%d ",i+1);
//             break;
//         }
//     }
// if(found ==0 ) 
// printf("not found");
//     return 0; 
// }
// #include <stdio.h>

// int main()
// {
//     int n, i, j, temp; 

//     printf("Enter number of students: ");
//     scanf("%d", &n);

//     int marks[n];

//     printf("Enter marks of students: ");
//     for(i = 0; i < n; i++)
//     {
//         scanf("%d", &marks[i]);
//     }
//     for(i = 0; i < n; i++)
//     { 
//         for(j = i + 1; j < n; j++)
//         {
//             if(marks[i] > marks[j])
//             { 
//                 temp = marks[i];
//                 marks[i] = marks[j];
//                 marks[j] = temp;
//             }
//         }
//     } 
//     printf("Marks in ascending order:");
//     for(i = 0; i < n; i++) 
//     { 
//         printf("%d ", marks[i]); 
//     } 
//     return 0; 
// } 
// #include<stdio.h> 
// int main() {
//     int n,temp[7],highest=0;
//     float average=0; 
//     scanf("%d",&n);
//     for(int i = 0;i<n;i++) {
//         scanf("%d",&temp[i]); 
//         highest = temp[0]; 
//     } 
//     for(int i=0;i<n;i++) { 
//         if(temp[i] > highest) { 
//             if(temp[i]>highest);
// highest = temp[i]; 
//         }
//     } 
//     printf("%d\n",highest);
// }
// #include <stdio.h>

// int main()
// {
//     int a[100],n, i, j, temp; 
//     scanf("%d", &n);
//     for(i = 0; i < n; i++) 
//     {
//         scanf("%d", &a[i]);
//     } 
//     for(i = 0; i < n-1; i++)
//     { 
//         for(j = 0; j < n-1-i; j++)
//         {
//             if(a[j] > a[j+1])
//             { 
//                 temp = a[i];
//                 a[i] = a[j];
//                 a[j] = temp;
//             }
//         }
//     } 
//     printf("Marks in ascending order:");
//     for(i = 0; i < n; i++) 
//     { 
//         printf("%d ", marks[i]); 
//     } 
//     return 0; 
// } 

// #include<stdio.h>
// int main(){
//     int a[100], i, n;
//     int found=0;
//     scanf("%d", &n);
//     for(i = 0; i < n; i++) {
//          scanf("%d", &a[i]);
//      }
//      int low=0, mid;
//      int high=n-i;
//      int value;
//      printf("\nEnter the value to search");
//      scanf("%d", &value);
//      while(low<=high)
//      {
//      mid=(high+low)/2;
//      if(a[mid]==value)
//      {
//         printf("\nFound");
//         return 0;
//      }
//      if(a[mid]>value)
//      high=mid-1;
//      else
//      low=mid+1;
//     }
//     printf("\nNot found");

                
//     return 0;
// }


// #include<stdio.h>

// int main() {
//     int a[5][5], b[5][5];
//     int r1, c1, r2, c2;
//     scanf("%d %d", &r1, &c1);

//     printf("Enter first matrix elements:\n");

//     for(int i=0; i<r1; i++) {
//         for(int j=0; j<c1; j++) {
//             scanf("%d", &a[i][j]);
//         }
//     }

//     scanf("%d %d", &r2, &c2);

//     printf("Enter second matrix elements:\n");

//     for(int i=0; i<r2; i++) {
//         for(int j=0; j<c2; j++) {
//             scanf("%d", &b[i][j]);
//         }
//     }
//     printf("First matrix:\n");
//     for(int i=0; i<r1; i++) {
//         for(int j=0; j<c1; j++) {
//             printf("%d ", a[i][j]);
//         }
//         printf("\n");
//     }
//     printf("Second matrix:\n");
//     for(int i=0; i<r2; i++) {
//         for(int j=0; j<c2; j++) {
//             printf("%d ", b[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }      
// #include <stdio.h>

// int main() {

//     int a[5][5], b[5][5], mul[5][5];
//     int r1, c1, r2, c2, i, j, k;

//     printf("Enter rows and columns of Matrix 1: ");
//     scanf("%d %d", &r1, &c1);

//     printf("Enter rows and columns of Matrix 2: ");
//     scanf("%d %d", &r2, &c2); 

//     if(c1 != r2) {
//         printf("Multiplication not possible");
//         return 0;
//     }
//     printf("Enter Matrix 1 elements:\n");
//     for(i = 0; i < r1; i++) {
//         for(j = 0; j < c1; j++) {
//             scanf("%d", &a[i][j]);
//         }
//     }
//     printf("Enter Matrix 2 elements:\n");
//     for(i = 0; i < r2; i++) { 
//         for(j = 0; j < c2; j++) {
//             scanf("%d", &b[i][j]);
//         } 
//     }
//     for(i = 0; i < r1; i++) { 
//         for(j = 0; j < c2; j++) {
//             mul[i][j] = 0; 
//             for(k = 0; k < c1; k++) {
//                 mul[i][j] += a[i][k] * b[k][j];
//             } 
//         } 
//     } 
//     printf("Multiplication of matrices:\n");
//     for(i = 0; i < r1; i++) { 
//         for(j = 0; j < c2; j++) {
//             printf("%d ", mul[i][j]); 
//         }
//         printf("\n"); 
//     } 
//     return 0;
// }
// #include <stdio.h>

// int main() {
//     int rows, cols; 
//     printf("Enter rows and columns: ");
//     scanf("%d %d", &rows, &cols); 
//     int matrix[10][10], transpose[10][10];
//     printf("Enter matrix elements:\n");
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             scanf("%d", &matrix[i][j]);
//         }
//     }
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             transpose[j][i] = matrix[i][j];
//         }
//     }

//     printf("\nTranspose of the matrix:\n");
//     for (int i = 0; i < cols; i++) {
//         for (int j = 0; j < rows; j++) {
//             printf("%d ", transpose[i][j]);
//         }
//         printf("\n");
//     } 

//     return 0;
// }
// }
// #include<stdio.h>
// int main(){
//     int r1 , c1 , i , j , topper=0;
//     scanf("%d %d" , &r1 , &c1);
//     int arr[r1][c1];
    
//     for(i=0;i<r1;i++){
//         for(j=0;j<c1;j++){
//             scanf("%d",&arr[i][j]);
//         }
//     }
//     for(i=0 ; i<r1 ; i++){
//         int total=0;
//         for(j=0;j<c1;j++){
//             total=total+arr[i][j];
//             if(total>topper){
//                 topper=i;
//             }
//        }
//          printf("student total marks=%d\n",total);
//     }
//     printf("Topper student=%d\n",i);
//     for(j=0;j<c1;j++){
//         int peak=0;
//         float average = 0;
//         for(i=0 ; i<r1 ; i++){
//             peak=peak+arr[i][j];
//         }
//         average = (float) peak / r1;
//         printf("subject average=%.2f\n",average);
//     }
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int R, C;
//     int i, j;
//     int booked = 0, available = 0;
//     int row, col; 
//     scanf("%d %d", &R, &C);
//     int seats[R][C]; 
//     for(i = 0; i < R; i++)
//     { 
//         for(j = 0; j < C; j++)
//         {
//             scanf("%d", &seats[i][j]);
//         }
//     }
//     printf("Seating Arrangement:\n");

//     for(i = 0; i < R; i++)
//     {
//         for(j = 0; j < C; j++)
//         {
//             printf("%d ", seats[i][j]);
//             if(seats[i][j] == 1)
//                 booked++;
//             else
//                 available++;
//         }
//         printf("\n");
//     }
//     printf("Total Booked Seats: %d\n", booked);
//     printf("Total Available Seats: %d\n", available);

//     scanf("%d %d", &row, &col);

//     if(row >= 1 && row <= R && col >= 1 && col <= C)
//     {
//         if(seats[row-1][col-1] == 0)
//         {
//             seats[row-1][col-1] = 1;
//             printf("Seat booked successfully!\n");
//         }
//         else
//         {
//             printf("Seat is already booked!\n");
//         }
//     }
//     else
//     {
//         printf("Invalid seat number!\n");
//     }

//     printf("Updated Seating Arrangement:\n");

//     for(i = 0; i < R; i++)
//     {
//         for(j = 0; j < C; j++)
//         {
//             printf("%d ", seats[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int r1 , c1 , i , j , product=0,sales=0,highest=0;
//     scanf("%d %d" , &r1 , &c1);
//     int arr[r1][c1];
    
//     for(i=0;i<r1;i++){
//         for(j=0;j<c1;j++){
//             scanf("%d",&arr[i][j]);
//         }
//     }
//     for(i=0 ; i<r1 ; i++){
//         int product=0;
//         for(j=0;j<c1;j++){
//             product=product+arr[i][j];
//             if(product>sales){
//                 sales=i;
//             }
//        }
//          printf("total sales =%d\n",product);
//     }
//     printf("best selling product =%d\n",i);
//     for(j=0;j<c1;j++){
//         int totalsales=0; 
//         highest =0;
//         for(i=0 ; i<r1 ; i++){
//             totalsales= totalsales + arr[i][j];
//         } 
//         printf("total sales = %d\n",totalsales);
//     } 
//     printf("Highest sales day = %d",i);
    // }
    
#include <stdio.h>

int main()
{
    int a[10][10], n, m, i, j;
    int sum, max, count = 0;

    printf("Enter roads and intervals: ");
    scanf("%d%d", &n, &m);
    printf("Enter vehicle counts:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    // Total vehicles on each road
    for(i = 0; i < n; i++)
    { 
        sum = 0;
        for(j = 0; j < m; j++)
        {
            sum = sum + a[i][j];
        }
        printf("Road %d total = %d\n", i+1, sum);
    }

    // Highest traffic road
    max = 0;
    for(i = 0; i < n; i++)
    {
        sum = 0;
        for(j = 0; j < m; j++)
            sum += a[i][j];

        if(sum > max)
            max = sum;
    }

    printf("Highest road traffic = %d\n", max);

    // Highest traffic time interval
    for(j = 0; j < m; j++)
    {
        sum = 0;
        for(i = 0; i < n; i++)
            sum += a[i][j];

        if(j == 0 || sum > max)
            max = sum;
    }

    printf("Highest time interval traffic = %d\n", max);

    // Count roads with more than 100 vehicles
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < m; j++)
        {
            if(a[i][j] > 100)
            {
                count++;
                break;
            }
        }
    }
    printf("Roads with more than 100 vehicles = %d", count);
    return 0;
}
 