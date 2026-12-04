//YUG IT140

#include <stdio.h>

float add(float a, float b);
float sub(float a, float b);
float mul(float a, float b);
float div(float a, float b);

int main() {
    int choice;
    float a, b, result;

    printf("choose your calculation:\n");
    printf("1. addition \n 2. subtraction \n 3. multiplication \n 4. division\n");
    scanf("%d", &choice);

    printf("enter number 1: ");
    scanf("%f", &a);
    printf("enter number 2: ");
    scanf("%f", &b);

    switch (choice) {
        case 1:
            result = add(a, b);
            printf("result = %f", result);
            break;
        case 2:
            result = sub(a, b);
            printf("result = %f", result);
            break;
        case 3:
            result = mul(a, b);
            printf("result = %f", result);
            break;
        case 4:
            if (b != 0) {
                result = div(a, b);
                printf("result = %f", result);
            } else {
                printf("Error: Division by zero is not allowed.");
            }
            break;
        default:
            printf("Invalid choice!");
    }

    return 0;
}

float add(float a, float b) {
    return a + b;
}

float sub(float a, float b) {
    return a - b;
}

float mul(float a, float b) {
    return a * b;
}

float div(float a, float b) {
    return a / b;
}
