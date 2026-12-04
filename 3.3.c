//YUG IT140

#include <stdio.h>

int main() {
    int m;
    printf("Enter your marks: ");
    scanf("%d", &m);

    if (m < 0 || m > 100) {
        printf("Invalid marks entered.");
    } else if (m >= 80) {
        printf("Your grade is A.");
    } else if (m >= 60) {
        printf("Your grade is B.");
    } else if (m >= 50) {
        printf("Your grade is C.");
    } else if (m >= 40) {
        printf("Your grade is D.");
    } else if (m >= 35) {
        printf("Your grade is E.");
    } else {
        printf("Your grade is F.");
    }

    return 0;
}
