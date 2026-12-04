/* Name: Pratham Gumber */
#include <stdio.h>
int main(void) {
    int n, temp, digit, digits = 0;
    long long sum = 0, power;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Enter a non-negative number.\n");
        return 0;
    }
    temp = n;
    do { digits++; temp /= 10; } while (temp != 0);
    temp = n;
    do {
        digit = temp % 10;
        power = 1;
        for (int i = 0; i < digits; i++) power *= digit;
        sum += power;
        temp /= 10;
    } while (temp != 0);
    if (sum == n) printf("%d is an Armstrong number.\n", n);
    else printf("%d is not an Armstrong number.\n", n);
    return 0;
}
