/* Name: Pratham Gumber */
#include <stdio.h>
int main(void) {
    long long a = 0, b = 1, next;
    int n, limit, sum = 0;
    printf("First 10 Fibonacci numbers:\n");
    for (int i = 0; i < 10; i++) {
        printf("%lld ", a);
        next = a + b; a = b; b = next;
    }
    printf("\nEnter N to sum even numbers from 1 to N: ");
    scanf("%d", &limit);
    for (int i = 1; i <= limit; i++) if (i % 2 == 0) sum += i;
    printf("Sum of even numbers = %d\n", sum);
    printf("Loop using continue and break: ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 8) break;
        printf("%d ", i);
    }
    printf("\nLoop using goto: ");
    n = 1;
start:
    if (n <= 5) {
        printf("%d ", n++);
        goto start;
    }
    printf("\n");
    return 0;
}
