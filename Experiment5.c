#include <stdio.h>
 
#define COLLEGE "Chitkara University"    // symbolic constant
 
int main(void)
{
    /* Variables of different types */
    int    studentAge = 18;              // camelCase naming
    float  cgpa = 8.75f;
    double distance_km = 12.456789;      // snake_case naming
    char   grade = 'A';
 
    /* Constant variable: value cannot be changed */
    const float PI = 3.14159f;
 
    /* Naming conventions: identifiers are case sensitive */
    int marks = 70, Marks = 80, MARKS = 90;
 
    printf("College      : %s\n", COLLEGE);
    printf("Age (int)    : %d\n", studentAge);
    printf("CGPA (float) : %.2f\n", cgpa);
    printf("Distance     : %.4lf km\n", distance_km);
    printf("Grade (char) : %c\n", grade);
    printf("Constant PI  : %.5f\n", PI);
    printf("marks = %d, Marks = %d, MARKS = %d\n", marks, Marks, MARKS);
 
    studentAge = studentAge + 1;         // variable can change
    printf("Age next year: %d\n", studentAge);
    /* PI = 3.14;   <-- error: assignment of read-only variable 'PI' */
 
    return 0;
}
