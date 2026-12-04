/* Name: Pratham Gumber */
#include <stdio.h>
int main(void) {
    int n, a[100];
    printf("Enter array size (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    printf("Enter %d integers: ", n);
    for (int i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Duplicate values: ");
    int found = 0;
    for (int i=0;i<n;i++) {
        int alreadyPrinted = 0;
        for (int k=0;k<i;k++) if (a[k] == a[i]) alreadyPrinted = 1;
        if (alreadyPrinted) continue;
        for (int j=i+1;j<n;j++) {
            if (a[i] == a[j]) { printf("%d ", a[i]); found = 1; break; }
        }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}
