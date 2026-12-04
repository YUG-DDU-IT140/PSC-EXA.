//YUG IT140

#include <stdio.h>

void totalAmount(float p, float r, int n);

int main() {
    float p, r;
    int n;

    printf("Enter amount: ");
    scanf("%f", &p);

    printf("Enter interest (in decimal): ");
    scanf("%f", &r);

    printf("Enter time period: ");
    scanf("%d", &n);

    totalAmount(p, r, n);

    return 0;
}

void totalAmount(float p, float r, int n) {
    float Total_amount = p;

    for (int i = 0; i < n; i++) {
        Total_amount = Total_amount * (1 + r);
    }

    printf("Final amount = %.2f\n", Total_amount);
}
