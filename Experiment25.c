#include <stdio.h>
 
int main(void)
{
    int A[10][10], T[10][10];
    int rows, cols, i, j;
 
    printf("Enter rows and columns of the matrix : ");
    scanf("%d %d", &rows, &cols);
 
    printf("Enter the elements : ");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &A[i][j]);
 
    /* Find transpose */
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            T[j][i] = A[i][j];
 
    printf("\nOriginal matrix :\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++)
            printf("%4d", A[i][j]);
        printf("\n");
    }
 
    printf("\nTranspose of the matrix :\n");
    for (i = 0; i < cols; i++) {
        for (j = 0; j < rows; j++)
            printf("%4d", T[i][j]);
        printf("\n");
    }
 
    return 0;
}
