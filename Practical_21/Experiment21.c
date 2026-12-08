#include <stdio.h>
 
int globalVar = 100;            // global variable (extern by default)
 
void counter(void)
{
    auto int a = 0;             // auto: re-initialized on every call
    static int s = 0;           // static: initialized only once
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}
 
int main(void)
{
    extern int globalVar;       // refers to the global variable above
    register int i;             // stored in CPU register (if possible)
    int sum = 0;
 
    printf("--- auto vs static ---\n");
    for (i = 1; i <= 3; i++)
        counter();
 
    printf("\n--- register ---\n");
    for (i = 1; i <= 100; i++)
        sum += i;
    printf("Sum of 1 to 100 computed using register variable = %d\n", sum);
 
    printf("\n--- extern ---\n");
    printf("Value of extern globalVar = %d\n", globalVar);
    globalVar = 250;
    printf("Modified globalVar        = %d\n", globalVar);
 
    return 0;
}
