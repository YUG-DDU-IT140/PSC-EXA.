//YUG IT140

#include <stdio.h>
#include <string.h>

int main()
{
    char s[100], p[100];
    printf("enter a string :");
    scanf("%[^\n]99s", s);
    getchar();
    printf("enter a sub string:");
    scanf("%[^\n]99s", p);
    char *point = strstr(s, p);
    if (point != NULL)
    {
        int index = point - s;
        printf("match found at :%d\n", index);
    }
    else
        printf("pattern not found");
    return 0;
}
