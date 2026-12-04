//YUG IT140

#include <stdio.h>

int* findMax(int *arr, int n) {
    int *maxPtr = arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > *maxPtr) {
            maxPtr = (arr + i);
        }
    }
    return maxPtr;
}

int main() {
    int n, arr[100];
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", (arr + i));
    }

    int *max = findMax(arr, n);
    printf("Maximum element is: %d\n", *max);

    return 0;
}
