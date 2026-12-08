#include <stdio.h>
 
struct Employee {
    int   id;
    char  name[30];         // array within structure (string)
    float salary[3];        // array within structure (3 months salary)
    float total;
};
 
int main(void)
{
    struct Employee e[5];   // array of structure
    int i, j;
 
    for (i = 0; i < 5; i++) {
        printf("Enter id, name and 3 months salary of employee %d : ", i + 1);
        scanf("%d %29s", &e[i].id, e[i].name);
        e[i].total = 0;
        for (j = 0; j < 3; j++) {
            scanf("%f", &e[i].salary[j]);
            e[i].total += e[i].salary[j];
        }
    }
 
    printf("\n%-5s %-12s %-10s %-10s %-10s %s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Total");
    printf("--------------------------------------------------------------\n");
    for (i = 0; i < 5; i++) {
        printf("%-5d %-12s", e[i].id, e[i].name);
        for (j = 0; j < 3; j++)
            printf(" %-10.2f", e[i].salary[j]);
        printf(" %.2f\n", e[i].total);
    }
 
    return 0;
}
