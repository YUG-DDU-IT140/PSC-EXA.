//YUG IT140

#include <stdio.h>

int main()
{
    int a[10][10] = {0};
    int b[10][10] = {0}, c[10][10] = {0};
    int i = 0, j = 0, k = 0, r1, c1, r2, c2;

    printf("enter 3*3 matrices\n");
    printf("enter matrix a\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    printf("enter matrix b\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            for (k = 0; k < 3; k++)
                c[i][j] += a[i][k] * b[k][j];

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            printf("c[%d][%d]=%d\n", i, j, c[i][j]);

    return 0;
}
