/* Name: Pratham Gumber */
#include <stdio.h>
struct Address { char city[40]; int pin; };
struct Employee { int id; char name[50]; float salary; struct Address address; };
int main(void) {
    struct Employee e[5];
    for(int i=0;i<5;i++) {
        printf("Enter ID, name, salary, city and PIN for employee %d: ",i+1);
        scanf("%d %49s %f %39s %d",&e[i].id,e[i].name,&e[i].salary,e[i].address.city,&e[i].address.pin);
    }
    printf("\nEmployee Details\n");
    for(int i=0;i<5;i++)
        printf("%d | %s | %.2f | %s | %d\n",e[i].id,e[i].name,e[i].salary,e[i].address.city,e[i].address.pin);
    return 0;
}
