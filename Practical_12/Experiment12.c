#include <stdio.h>
 
int main(void)
{
    int num, temp, digit, n = 0, sum = 0, j;
    long power;
 
    printf("Enter a number : ");
    scanf("%d", &num);
 
    /* Count the number of digits */
    for (temp = num; temp > 0; temp = temp / 10)
        n++;
 
    /* Sum of each digit raised to power n */
    for (temp = num; temp > 0; temp = temp / 10) {
        digit = temp % 10;
        power = 1;
        for (j = 1; j <= n; j++)
            power = power * digit;
        sum = sum + power;
    }
 
    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
 
    return 0;
}
