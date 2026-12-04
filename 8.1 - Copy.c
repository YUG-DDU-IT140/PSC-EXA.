//YUG IT140

#include <stdio.h>

float exp(float a, int b);

int main()
{
    int b = 4;
    float a = 2, result;
    result = exp(a, b);
    printf("exp(%f, %d) = %f", a, b, result);
    return 0;
}

float exp(float a, int b)
{
    if (b == 0)
        return 1;
    return a * exp(a, b - 1);
}
