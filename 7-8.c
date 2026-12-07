#include <stdio.h>

int main()
{
    char name[50];
    int age, sub1, sub2, sub3;

    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks for Subject 1: ");
    scanf("%d", &sub1);
    printf("Enter marks for Subject 2: ");
    scanf("%d", &sub2);
    printf("Enter marks for Subject 3: ");
    scanf("%d", &sub3);

    printf("STUDENT DETAILS \n");
    printf("Name : %s\n", name);
    printf("Age  : %d\n", age);
    printf("Sub 1 : %d\n", sub1);
    printf("Sub 2 : %d\n", sub2);
    printf("Sub 3 : %d\n", sub3);
    return 0;
}