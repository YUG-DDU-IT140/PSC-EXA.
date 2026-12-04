//YUG IT140

#include <stdio.h>
#include <string.h>

int main() {
    char a[100], c[100];
    int i = 0, p = 0, length;

    printf("enter a string: ");
    scanf("%s", a);

    length = strlen(a);

    
    while (a[i] != '\0') {
        if (a[i] >= 'a' && a[i] <= 'z') {
            c[i] = a[i] - 32;
        } else {
            c[i] = a[i];
        }
        i++;
    }
    c[i] = '\0';

    
    for (i = 0; i < length / 2; i++) {
        if (c[i] != c[length - 1 - i]) {
            p = 1;
            break;
        }
    }

    if (p == 0) {
        printf("given string is palindrome");
    } else {
        printf("given string isn't palindrome");
    }

    return 0;
}
