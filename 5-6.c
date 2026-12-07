#include <stdio.h>

// Using #define to create constant macros
#define PI 3.14

int main()
{
    float radius = 5.0;
    // Calculating the area using the PI macro
    float area = PI * radius * radius;
    printf("Area of the circle with radius 5 is: %f\n", area);
    return 0;
}