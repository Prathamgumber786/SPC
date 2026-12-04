/* Name: Pratham Gumber */
#include <stdio.h>
long long factorial(int n) {
    long long result = 1;
    for (int i = 2; i <= n; i++) result *= i;
    return result;
}
int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) if (n % i == 0) return 0;
    return 1;
}
void swap(int *a, int *b) {
    int temp = *a; *a = *b; *b = temp;
}
int main(void) {
    int n, a, b;
    printf("Enter number for factorial and prime check: ");
    scanf("%d", &n);
    if (n >= 0 && n <= 20) printf("Factorial = %lld\n", factorial(n));
    else printf("Factorial supported for 0 to 20.\n");
    printf("%d is %sprime.\n", n, isPrime(n) ? "" : "not ");
    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swapping: %d %d\n", a, b);
    return 0;
}
