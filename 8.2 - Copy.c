//YUG IT140

#include <stdio.h>

int sumOfDigits(int a);

int main()
{
    int a, sum;
    printf("enter a number: ");
    scanf("%d", &a);
    sum = sumOfDigits(a);
    printf("sum of digits = %d", sum);
    return 0;
}

int sumOfDigits(int a) 
{
    if (a == 0)
        return 0;

    return (a % 10) + sumOfDigits(a / 10);
}
