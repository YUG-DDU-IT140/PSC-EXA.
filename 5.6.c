//YUG IT140

#include <stdio.h>

int main() {
    int a[100], i, n, t;

    printf("enter number of elements: ");
    scanf("%d", &n);

    printf("enter elements\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("enter index of element to remove: ");
    scanf("%d", &t);

    for (i = t; i < n - 1; i++)
        a[i] = a[i + 1];

    n -= 1;

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
