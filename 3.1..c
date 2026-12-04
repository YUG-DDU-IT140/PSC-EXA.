//YUG IT140

#include <stdio.h>

int main()
{
    int n;

    printf("enter a number =\n");
    scanf("%d", &n);

    if (n % 2 == 0)
    {
        printf("entered number is EVEN.");
    }
    else
    {
        printf("entered number is ODD.");
    }

    return 0;
}
