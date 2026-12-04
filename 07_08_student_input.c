/* Name: Pratham Gumber */
#include <stdio.h>
int main(void) {
    char name[50];
    int age;
    float m1, m2, m3;
    printf("Enter name: ");
    scanf(" %49[^\n]", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
    printf("\nStudent Details\nName: %s\nAge: %d\nMarks: %.2f, %.2f, %.2f\nTotal: %.2f\nAverage: %.2f\n",
           name, age, m1, m2, m3, m1 + m2 + m3, (m1 + m2 + m3) / 3.0f);
    return 0;
}
