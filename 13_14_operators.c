/* Name: Pratham Gumber */
#include <stdio.h>
int main(void) {
    int a = 12, b = 5;
    printf("Arithmetic: + %d, - %d, * %d, / %d, %% %d\n", a+b, a-b, a*b, a/b, a%b);
    printf("Relational: a>b %d, a==b %d\n", a>b, a==b);
    printf("Logical: (a>b && b>0) %d, (a<b || b>0) %d\n", a>b && b>0, a<b || b>0);
    printf("Assignment: ");
    a += 3;
    printf("a += 3 gives %d\n", a);
    ++b;
    printf("After increment: %d\n", b);
    --b;
    printf("After decrement: %d\n", b);
    printf("Bitwise: AND %d, OR %d, XOR %d\n", a&b, a|b, a^b);
    return 0;
}
