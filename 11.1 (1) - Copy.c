//YUG IT140

#include <stdio.h>

void swap(int *a1, int *b1) {
    int temp = *a1;
    *a1 = *b1;
    *b1 = temp;
}

int main() {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}
