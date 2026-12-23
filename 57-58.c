#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary[3]; 
};

int main() {
    struct Employee emp[5]; 
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("Emp %d (ID Name Sal1 Sal2 Sal3): ", i + 1);
        scanf("%d %s %f %f %f", &emp[i].id, emp[i].name,
              &emp[i].salary[0], &emp[i].salary[1], &emp[i].salary[2]);
    }

    printf("\n--- Employee Details ---\n");
    for (i = 0; i < 5; i++) {
        float total = 0;
        for (j = 0; j < 3; j++)
            total += emp[i].salary[j];
        printf("ID: %d | Name: %-8s | Total 3-Month Salary: %.2f\n",
               emp[i].id, emp[i].name, total);
    }

    return 0;
}
