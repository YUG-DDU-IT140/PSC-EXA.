//YUG IT140

#include <stdio.h>
#include <string.h>

int main()
{
    char a[100][100], temp[100];
    int i, j, n;

    printf("enter number of strings: ");
    scanf("%d", &n);

    for (j = 0; j < n; j++)
    {
        printf("string %d: ", j + 1);
        scanf("%s", a[j]);
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (strcmp(a[j], a[j + 1]) > 0)
            {
                strcpy(temp, a[j]);
                strcpy(a[j], a[j + 1]);
                strcpy(a[j + 1], temp);
            }
        }
    }

    printf("sorted strings :\n");
    for (j = 0; j < n; j++)
        printf("%s\n", a[j]);

    return 0;
}
