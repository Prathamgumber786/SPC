/* Name: Pratham Gumber */
#include <stdio.h>
int main(void) {
    int a = 12;
    short int b = 5;
    long int c = 100000L;
    unsigned int d = 20U;
    float x = 4.5f;
    double y = 8.25;
    char ch = 'P';
    printf("int=%zu bytes\nshort int=%zu bytes\nlong int=%zu bytes\nunsigned int=%zu bytes\n",
           sizeof(a), sizeof(b), sizeof(c), sizeof(d));
    printf("float=%zu bytes\ndouble=%zu bytes\nchar=%zu byte\n",
           sizeof(x), sizeof(y), sizeof(ch));
    printf("Sample arithmetic: %d + %d = %d\n", a, b, a + b);
    return 0;
}
