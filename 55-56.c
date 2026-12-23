#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex a, struct Complex b) {
    struct Complex res;
    res.real = a.real + b.real;
    res.imag = a.imag + b.imag;
    return res;
}

int main() {
    struct Complex c1, c2, sum;

    printf("Enter 1st complex number (real imag): ");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("Enter 2nd complex number (real imag): ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum = addComplex(c1, c2);
    printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);
    return 0;
}
