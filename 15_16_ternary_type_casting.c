/* Name: Pratham Gumber */
#include <stdio.h>
int main(void) {
    int a, b, c, largest;
    int whole = 7;
    float decimal = 2.5f;
    char letter = 'P';
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Largest = %d\n", largest);
    printf("int to float = %.2f\n", (float)whole);
    printf("float to int = %d\n", (int)decimal);
    printf("Character = %c, character code = %d\n", letter, (int)letter);
    return 0;
}
