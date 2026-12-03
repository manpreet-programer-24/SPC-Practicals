#include <stdio.h>
 
int main(void)
{
    int i, j, rows = 6;
 
    /* Pattern (a) : left aligned triangle */
    printf("Pattern (a)\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
 
    /* Pattern (b) : right aligned triangle */
    printf("\nPattern (b)\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++)     // leading spaces
            printf("  ");
        for (j = 1; j <= i; j++)            // stars
            printf("* ");
        printf("\n");
    }
 
    return 0;
}
