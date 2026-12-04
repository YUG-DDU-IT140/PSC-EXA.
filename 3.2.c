//YUG IT140

#include <stdio.h>

int main() {
    float n;

    printf("enter a number= ");
    scanf("%f", &n);

    if (n == 0) {
        printf("the number is zero");
    }
    else if (n > 0) {
        printf("the number is Positive");
    }
    else {
        printf("the number is Negative");
    }

    return 0;
}
