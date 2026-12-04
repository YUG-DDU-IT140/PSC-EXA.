//YUG IT140

#include <stdio.h>

void Printline(void);

int main() {
    Printline();
    return 0;
}

void Printline(void) {
    int i;
    for (i = 0; i < 81; i++) {
        printf("=");
    }
}
