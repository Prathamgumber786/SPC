/* Name: Pratham Gumber */
#include <stdio.h>
int globalValue = 100;
void showStatic(void) {
    static int count = 0;
    count++;
    printf("Static count = %d\n", count);
}
int main(void) {
    auto int automaticValue = 10;
    register int registerValue = 20;
    extern int globalValue;
    printf("Auto = %d\nRegister = %d\nExtern = %d\n", automaticValue, registerValue, globalValue);
    showStatic();
    showStatic();
    return 0;
}
