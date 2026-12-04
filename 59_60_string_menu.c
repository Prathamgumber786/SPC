/* Name: Pratham Gumber */
#include <stdio.h>
#include <string.h>
void reverseString(char s[]) {
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) { char t = s[i]; s[i] = s[j]; s[j] = t; i++; j--; }
}
int main(void) {
    char first[200], second[200], copy[200];
    int choice;
    do {
        printf("\n1. Length  2. Compare  3. Copy  4. Concatenate  5. Reverse  0. Exit\nChoice: ");
        scanf("%d",&choice);
        if(choice == 0) break;
        if(choice == 1) {
            printf("Enter a string: "); scanf(" %199[^\n]",first);
            printf("Length = %zu\n",strlen(first));
        } else if(choice == 2) {
            printf("Enter two strings: "); scanf(" %199s %199s",first,second);
            printf("strcmp result = %d\n",strcmp(first,second));
        } else if(choice == 3) {
            printf("Enter a string: "); scanf(" %199[^\n]",first);
            strcpy(copy,first); printf("Copied string = %s\n",copy);
        } else if(choice == 4) {
            printf("Enter two strings: "); scanf(" %99s %99s",first,second);
            strcat(first,second); printf("Concatenated = %s\n",first);
        } else if(choice == 5) {
            printf("Enter a string: "); scanf(" %199[^\n]",first);
            reverseString(first); printf("Reversed = %s\n",first);
        } else printf("Invalid choice\n");
    } while(1);
    return 0;
}
