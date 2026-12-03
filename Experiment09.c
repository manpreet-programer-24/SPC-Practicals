#include <stdio.h>
#include <math.h>
 
int main(void)
{
    float u, a, t, V, S;
    float b, c, T;
    float p, H;
 
    /* (i) V = u + at */
    printf("(i) V = u + at\n");
    printf("Enter u, a and t : ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    printf("V = %.2f\n\n", V);
 
    /* (ii) S = ut + 1/2 at^2 */
    printf("(ii) S = ut + 1/2at^2\n");
    printf("Enter u, a and t : ");
    scanf("%f %f %f", &u, &a, &t);
    S = u * t + 0.5f * a * pow(t, 2);
    printf("S = %.2f\n\n", S);
 
    /* (iii) T = 2a + sqrt(b) + 9c */
    printf("(iii) T = 2*a + sqrt(b) + 9c\n");
    printf("Enter a, b and c : ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2f\n\n", T);
 
    /* (iv) H = sqrt(b^2 + p^2) */
    printf("(iv) H = sqrt(b^2 + p^2)\n");
    printf("Enter b and p : ");
    scanf("%f %f", &b, &p);
    H = sqrt(pow(b, 2) + pow(p, 2));
    printf("H = %.2f\n", H);
 
    return 0;
}
