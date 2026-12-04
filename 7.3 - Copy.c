//YUG IT140

#include <stdio.h>

float totalAmount(float p, float r, int n) {
    float amount = p;
    for (int i = 0; i < n; i++) {
        amount = amount * (1 + r / 100.0); 
    }
    return amount;
}

int main() {
    float p, r, total;
    int n;

    printf("Enter principal amount: ");
    scanf("%f", &p);

    printf("Enter interest rate (in %%): ");
    scanf("%f", &r);

    printf("Enter time period (in years): ");
    scanf("%d", &n);

    total = totalAmount(p, r, n);
    printf("Final amount = %.2f\n", total);

    return 0;
}
