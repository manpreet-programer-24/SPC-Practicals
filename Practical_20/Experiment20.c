#include <stdio.h>
 
long factorial(int n){
    long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f *= i;
    return f;
}
int  isPrime(int n){
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}
 
void swap(int *x, int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
}

 
int main(void)
{
    int n, p, a, b;
 
    /* (a) Factorial */
    printf("Enter a number for factorial : ");
    scanf("%d", &n);
    printf("Factorial of %d = %ld\n\n", n, factorial(n));
 
    /* (b) Prime check */
    printf("Enter a number to check prime : ");
    scanf("%d", &p);
    if (isPrime(p))
        printf("%d is a prime number\n\n", p);
    else
        printf("%d is not a prime number\n\n", p);
 
    /* (c) Swap */
    printf("Enter two numbers to swap : ");
    scanf("%d %d", &a, &b);
    printf("Before swapping : a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping  : a = %d, b = %d\n", a, b);
 
    return 0;
}
