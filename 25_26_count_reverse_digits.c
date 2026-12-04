/* Name: Pratham Gumber */
#include <stdio.h>
int main(void) {
    long long n, temp, reverse = 0;
    int count = 0;
    printf("Enter an integer: ");
    scanf("%lld", &n);
    temp = n < 0 ? -n : n;
    do {
        count++;
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    } while (temp != 0);
    if (n < 0) reverse = -reverse;
    printf("Number of digits = %d\nReverse = %lld\n", count, reverse);
    return 0;
}
