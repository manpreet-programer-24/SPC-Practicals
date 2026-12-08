#include <stdio.h>
 
struct Student {
    int   roll;
    char  name[30];
    float marks;
};
 
int main(void)
{
    struct Student s[3];
    int i;
 
    for (i = 0; i < 3; i++) {
        printf("Enter roll no, name and marks of student %d : ", i + 1);
        scanf("%d %29s %f", &s[i].roll, s[i].name, &s[i].marks);
    }
 
    printf("\n%-8s %-15s %s\n", "Roll No", "Name", "Marks");
    printf("-------------------------------------\n");
    for (i = 0; i < 3; i++)
        printf("%-8d %-15s %.2f\n", s[i].roll, s[i].name, s[i].marks);
 
    return 0;
}
