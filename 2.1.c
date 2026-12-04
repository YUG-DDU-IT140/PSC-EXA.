//YUG IT-140

#include <stdio.h>

int main()
{
    float F, C;
    printf("Enter temp. in Fahrenheit = ");
    scanf("%f", &F);
    C = (F - 32) / 1.8;
    printf("Temp. in Celsius = %.2f", C);
    return 0;
}
