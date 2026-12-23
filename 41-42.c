#include <stdio.h>

int extVar = 100; 

void counterFunc() {
    auto int a = 1;     
    static int s = 1;   
    printf("auto a = %d, static s = %d\n", a, s);
    a++;
    s++;
}

int main() {
    extern int extVar;
    register int r = 5;

    printf("extern variable extVar = %d\n", extVar);
    printf("register variable r    = %d\n\n", r);

    printf("Calling counterFunc() three times:\n");
    counterFunc();
    counterFunc();
    counterFunc();

    return 0;
}
