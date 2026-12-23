#include <stdio.h>
#include <string.h>

void reverseStr(char s[]) {
    int i = 0, j = strlen(s) - 1;
    char temp;
    while (i < j) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}

int main() {
    char s1[100], s2[100], temp[100];
    int choice;

    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    do {
        printf("\n1.strlen 2.strcpy 3.strcat 4.strcmp 5.strrev 6.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of '%s' = %zu\n", s1, strlen(s1));
                break;
            case 2:
                strcpy(temp, s1);
                printf("Copied = %s\n", temp);
                break;
            case 3:
                strcpy(temp, s1);
                strcat(temp, s2);
                printf("Concatenated = %s\n", temp);
                break;
            case 4:
                printf("%s\n", strcmp(s1, s2) == 0 ? "Equal" : "Not equal");
                break;
            case 5:
                strcpy(temp, s1);
                reverseStr(temp);
                printf("Reversed = %s\n", temp);
                break;
            case 6:
                printf("Exiting menu...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}
