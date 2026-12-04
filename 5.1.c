//YUG IT140

#include <stdio.h>

int main()
{
    int a[100] = {0};
    int i, n;
    float avg, sum = 0;

    printf("enter number of elements: ");
    scanf("%d", &n);

    printf("enter numbers for sum and avg: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    avg = sum / n;

    printf("sum = %f \n", sum);
    printf("average = %f", avg);

    return 0;
}
