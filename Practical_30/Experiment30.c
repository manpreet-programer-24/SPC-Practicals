#include <stdio.h>
#include <string.h>
 
/* strrev() is not available in standard C, so we write our own */
void reverse(char str[])
{
    int i, j = strlen(str) - 1;
    char temp;
    for (i = 0; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}
 
int main(void)
{
    char s1[100], s2[100], s3[100];
    int choice, r;
 
    printf("Enter first string  : ");
    scanf("%s", s1);
    printf("Enter second string : ");
    scanf("%s", s2);
 
    do {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. Length of string      (strlen)\n");
        printf("2. Copy string           (strcpy)\n");
        printf("3. Concatenate strings   (strcat)\n");
        printf("4. Compare strings       (strcmp)\n");
        printf("5. Reverse string        (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice : ");
        scanf("%d", &choice);
 
        switch (choice) {
            case 1:
                printf("Length of \"%s\" = %zu\n", s1, strlen(s1));
                break;
            case 2:
                strcpy(s3, s1);
                printf("After strcpy, copied string = %s\n", s3);
                break;
            case 3:
                strcpy(s3, s1);
                strcat(s3, s2);
                printf("After strcat, string = %s\n", s3);
                break;
            case 4:
                r = strcmp(s1, s2);
                if (r == 0)
                    printf("Both strings are equal\n");
                else if (r < 0)
                    printf("\"%s\" is smaller than \"%s\"\n", s1, s2);
                else
                    printf("\"%s\" is greater than \"%s\"\n", s1, s2);
                break;
            case 5:
                strcpy(s3, s1);
                reverse(s3);
                printf("Reverse of \"%s\" = %s\n", s1, s3);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);
 
    return 0;
}
