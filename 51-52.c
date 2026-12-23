#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main() {
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("Enter Roll, Name, Marks for Student %d: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\n--- Student Records ---\n");
    printf("%-10s %-15s %-10s\n", "Roll No", "Name", "Marks");
    for (i = 0; i < 3; i++) {
        printf("%-10d %-15s %-10.2f\n", s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}
