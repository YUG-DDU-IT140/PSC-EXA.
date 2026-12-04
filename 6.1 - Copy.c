//YUG IT140

#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i = 0, temp = 0;

    printf("Enter 2 strings:\n");
    printf("1: ");
    scanf("%s", str1);
    printf("2: ");
    scanf("%s", str2);

    while (str1[i] != '\0' || str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            temp = 1;
            break;
        }
        i++; 
    }

    if (temp == 0)
        printf("Given strings are same");
    else
        printf("Given strings aren't same");

    return 0;
}
