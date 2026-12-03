#include <stdio.h>
 
int main(void)
{
    int marks[50], n, i, j;
    int total = 0, highest, lowest;
    int A[2][2], B[2][2], C[2][2];
 
    /* Part 1 : marks of students */
    printf("Enter number of students : ");
    scanf("%d", &n);
    printf("Enter marks of %d students : ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);
 
    highest = lowest = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest)  lowest  = marks[i];
    }
    printf("Total   = %d\n", total);
    printf("Average = %.2f\n", (float)total / n);
    printf("Highest = %d\n", highest);
    printf("Lowest  = %d\n", lowest);
 
    /* Part 2 : matrix addition using 2D arrays */
    printf("\nEnter elements of first 2x2 matrix  : ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &A[i][j]);
    printf("Enter elements of second 2x2 matrix : ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &B[i][j]);
 
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            C[i][j] = A[i][j] + B[i][j];
 
    printf("\nSum of the matrices :\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++)
            printf("%4d", C[i][j]);
        printf("\n");
    }
 
    return 0;
}
