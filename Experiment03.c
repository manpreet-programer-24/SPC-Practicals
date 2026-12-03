#include <stdio.h>
 
#define PI 3.14159                  // object-like macro (constant)
#define SQUARE(x) ((x) * (x))       // function-like macro
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define DEBUG                       // used for conditional compilation
 
int main(void)
{
    float r = 5.0;
    int a = 12, b = 20;
 
    /* Comments are ignored by the compiler:
    printf("This line is never executed\n");
    */
 
    printf("Value of PI            : %.5f\n", PI);
    printf("Area of circle (r = 5) : %.2f\n", PI * SQUARE(r));
    printf("Square of 7            : %d\n", SQUARE(7));
    printf("Maximum of %d and %d   : %d\n", a, b, MAX(a, b));
 
#ifdef DEBUG
    printf("DEBUG mode is ON\n");   // compiled only if DEBUG is defined
#endif
 
#undef DEBUG
#ifndef DEBUG
    printf("DEBUG mode is now OFF (macro removed using #undef)\n");
#endif
 
    return 0;
}
