#include <stdio.h>
#include <limits.h>
#include <float.h>
 
int main(void)
{
    printf("%-22s %-6s %s\n", "Data Type", "Size", "Range");
    printf("------------------------------------------------------------\n");
    printf("%-22s %-6zu %d to %d\n",
           "char", sizeof(char), CHAR_MIN, CHAR_MAX);
    printf("%-22s %-6zu 0 to %u\n",
           "unsigned char", sizeof(unsigned char), UCHAR_MAX);
    printf("%-22s %-6zu %d to %d\n",
           "short int", sizeof(short), SHRT_MIN, SHRT_MAX);
    printf("%-22s %-6zu %d to %d\n", "int", sizeof(int), INT_MIN, INT_MAX);
    printf("%-22s %-6zu 0 to %u\n",
           "unsigned int", sizeof(unsigned int), UINT_MAX);
    printf("%-22s %-6zu %ld to %ld\n",
           "long int", sizeof(long), LONG_MIN, LONG_MAX);
    printf("%-22s %-6zu %lld to %lld\n",
           "long long int", sizeof(long long), LLONG_MIN, LLONG_MAX);
    printf("%-22s %-6zu %e to %e\n",
           "float", sizeof(float), FLT_MIN, FLT_MAX);
    printf("%-22s %-6zu %e to %e\n",
           "double", sizeof(double), DBL_MIN, DBL_MAX);
    printf("%-22s %-6zu (extended precision)\n",
           "long double", sizeof(long double));
 
    unsigned int u = 4000000000u;       // too large for signed int
    short s = 32000;
    long long big = 9000000000000LL;
    printf("\nSample values: unsigned = %u, short = %hd, long long = %lld\n",
           u, s, big);
 
    return 0;
}
