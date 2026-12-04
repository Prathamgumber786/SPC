/* Name: Pratham Gumber */
#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))
int main(void) {
    float radius = 5.0f;
    printf("PI = %.5f\n", PI);
    printf("Area of circle = %.2f\n", PI * radius * radius);
    printf("Square of 6 = %d\n", SQUARE(6));
    return 0;
}
