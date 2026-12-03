#include <stdio.h>
 
int main(void)
{
    int i, n, sum = 0, a = 0, b = 1, next;
 
    /* (a) First 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers : ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
 
    /* (b) Sum of even numbers till N */
    printf("\n\n(b) Enter N : ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("    Sum of even numbers till %d = %d\n", n, sum);
 
    /* (c) break, continue and goto */
    printf("\n(c) Using continue (skip multiples of 3) : ");
    for (i = 1; i <= 10; i++) {
        if (i % 3 == 0)
            continue;               // skip rest of this iteration
        printf("%d ", i);
    }
 
    printf("\n    Using break (stop when i = 6)        : ");
    for (i = 1; i <= 10; i++) {
        if (i == 6)
            break;                  // leave the loop
        printf("%d ", i);
    }
 
    printf("\n    Using goto (print 1 to 5)            : ");
    i = 1;
loop:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto loop;                  // jump back to label
    }
    printf("\n");
 
    return 0;
}
