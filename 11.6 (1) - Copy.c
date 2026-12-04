//YUG IT140

#include <stdio.h>

struct Student {
    char name[50];
    int id;
    float percentage;
};

int main() {
    int n;
    struct Student s[50];
    struct Student *ptr = s;
    struct Student *topper = s;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d (Name ID Percentage): ", i + 1);
        scanf("%s %d %f", (ptr + i)->name, &(ptr + i)->id, &(ptr + i)->percentage);

        if ((ptr + i)->percentage > topper->percentage) {
            topper = (ptr + i);
        }
    }

    printf("\n--- Student with Highest Percentage ---\n");
    printf("Name: %s\n", topper->name);
    printf("ID: %d\n", topper->id);
    printf("Percentage: %.2f%%\n", topper->percentage);

    return 0;
}
