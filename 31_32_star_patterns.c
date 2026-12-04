/* Name: Pratham Gumber */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    printf("Pattern A:\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
    printf("Pattern B:\n");
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) printf("  ");
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
    return 0;
}
