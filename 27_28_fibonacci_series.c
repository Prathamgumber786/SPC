/* Name: Pratham Gumber */
#include <stdio.h>
int main(void) {
    int n;
    long long first = 0, second = 1, next;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        printf("%lld ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
