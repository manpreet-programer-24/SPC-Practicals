#include <stdio.h>
 
struct Distance {
    int   feet;
    float inch;
};
 
int main(void)
{
    struct Distance d1, d2, sum;
 
    printf("Enter first distance (feet inch)  : ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inch) : ");
    scanf("%d %f", &d2.feet, &d2.inch);
 
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;
 
    /* 12 inches = 1 foot */
    while (sum.inch >= 12) {
        sum.inch -= 12;
        sum.feet++;
    }
 
    printf("\nSum of distances = %d feet %.1f inches\n", sum.feet, sum.inch);
 
    return 0;
}
