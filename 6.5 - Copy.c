//YUG IT140

#include <stdio.h>
#include <string.h>

int main() {
    char a[100], temp;
    int i, len;

    printf("Enter a string: ");
    scanf("%99s", a); 

    len = strlen(a);
    for (i = 0; i < len / 2; i++) {
        temp = a[i];
        a[i] = a[len - 1 - i];
        a[len - 1 - i] = temp;
    }

    printf("Reversed string: %s\n", a);
    return 0;
}
