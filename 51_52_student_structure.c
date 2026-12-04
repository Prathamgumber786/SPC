/* Name: Pratham Gumber */
#include <stdio.h>
struct Student {
    int roll;
    char name[50];
    float marks;
};
int main(void) {
    struct Student students[100];
    int n;
    printf("Enter number of students (1-100): ");
    scanf("%d",&n);
    if(n<1 || n>100) return 0;
    for(int i=0;i<n;i++) {
        printf("Enter roll, name and marks for student %d: ",i+1);
        scanf("%d %49s %f",&students[i].roll,students[i].name,&students[i].marks);
    }
    printf("\nStudent Records\n");
    for(int i=0;i<n;i++)
        printf("Roll: %d | Name: %s | Marks: %.2f\n",students[i].roll,students[i].name,students[i].marks);
    return 0;
}
