/* Name: Pratham Gumber */
#include <stdio.h>
#include <math.h>
int main(void) {
    double u, a, t, b, c, p;
    printf("Enter u, a and t for V = u + a*t and S = u*t + 0.5*a*t*t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    printf("V = %.2f\nS = %.2f\n", u + a*t, u*t + 0.5*a*t*t);
    printf("Enter a, b and c for T = 2*a + sqrt(b) + 9*c: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    if (b < 0) {
        printf("Square root is not real for negative b.\n");
    } else {
        printf("T = %.2f\n", 2*a + sqrt(b) + 9*c);
    }
    printf("Enter b and p for H = sqrt(b*b + p*p): ");
    scanf("%lf %lf", &b, &p);
    printf("H = %.2f\n", sqrt(b*b + p*p));
    return 0;
}
