//YUG IT140

#include <stdio.h>

int main() {
    char a[100];
    int i = 0;

    printf("enter a string: ");
    fgets(a, sizeof(a), stdin); 

    while (a[i] != '\0') {
        if (a[i] >= 'a' && a[i] <= 'z') {
            a[i] = a[i] - 32;
        }
        else if (a[i] >= 'A' && a[i] <= 'Z') {
            a[i] = a[i] + 32;
        }
        i++;
    }

    
    if (i > 0 && a[i - 1] == '\n') {
        i--;
    }

    printf("converted string: %s", a);
    printf("total number of characters: %d", i);

    return 0;
}
