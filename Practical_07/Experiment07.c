#include <stdio.h>
 
int main(void)
{
    int a = 12, b = 5;
 
    printf("a = %d, b = %d\n", a, b);
 
    printf("\n--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
 
    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a >  b : %d\n", a > b);
    printf("a <  b : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);
 
    printf("\n--- Logical Operators ---\n");
    printf("(a > 10 && b > 10) : %d\n", (a > 10 && b > 10));
    printf("(a > 10 || b > 10) : %d\n", (a > 10 || b > 10));
    printf("!(a > b)           : %d\n", !(a > b));
 
    printf("\n--- Assignment Operators ---\n");
    int c = a;
    c += b;  printf("c += b : %d\n", c);
    c -= b;  printf("c -= b : %d\n", c);
    c *= b;  printf("c *= b : %d\n", c);
    c /= b;  printf("c /= b : %d\n", c);
    c %= b;  printf("c %%= b : %d\n", c);
 
    printf("\n--- Increment / Decrement ---\n");
    int x = 10, y;
    y = x++;  printf("y = x++  ->  y = %d, x = %d\n", y, x);
    y = ++x;  printf("y = ++x  ->  y = %d, x = %d\n", y, x);
    y = x--;  printf("y = x--  ->  y = %d, x = %d\n", y, x);
    y = --x;  printf("y = --x  ->  y = %d, x = %d\n", y, x);
 
    printf("\n--- Bitwise Operators ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
 
    return 0;
}
