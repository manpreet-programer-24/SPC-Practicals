#include <stdio.h>
 
int main(void)
{
    int a, b, c, max;
 
    printf("Enter three numbers : ");
    scanf("%d %d %d", &a, &b, &c);
 
    /* Maximum of three numbers using nested ternary operator */
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number is %d\n", max);
 
    /* Type casting */
    int   i = 17, j = 5;
    float f = 7.89f;
    char  ch = 'A';
 
    printf("\n--- Type Casting ---\n");
    printf("Integer division  17 / 5          = %d\n", i / j);
    printf("With casting      (float)17 / 5   = %.2f\n", (float)i / j);
    printf("float to int      (int)7.89       = %d\n", (int)f);
    printf("char to int       (int)'A'        = %d\n", (int)ch);
    printf("int to char       (char)(ch + 2)  = %c\n", (char)(ch + 2));
    printf("int to float      (float)i        = %.1f\n", (float)i);
 
    return 0;
}
