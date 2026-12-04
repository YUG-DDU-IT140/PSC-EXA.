//YUG IT140

#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float marks[3];
    float total;
};

int main() {
    struct Student s[10];
    int i, j, maxIndex = 0;

    
    for (i = 0; i < 10; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Student ID: ");
        scanf("%d", &s[i].id);

        printf("Student Name: ");
        scanf(" %[^\n]", s[i].name);
        
        s[i].total = 0;
        for (j = 0; j < 3; j++) {
            printf("Marks of Subject %d: ", j + 1);
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        if (s[i].total > s[maxIndex].total) {
            maxIndex = i;
        }
    }

    
    printf("\n------------------------------------------------------------------------\n");
    printf("%-10s %-20s %-10s %-10s %-10s %-10s\n", "ID", "Name", "Sub 1", "Sub 2", "Sub 3", "Total");
    printf("------------------------------------------------------------------------\n");

    for (i = 0; i < 10; i++) {
        printf("%-10d %-20s %-10.2f %-10.2f %-10.2f %-10.2f\n",
               s[i].id, s[i].name, s[i].marks[0], s[i].marks[1], s[i].marks[2], s[i].total);
    }
    printf("------------------------------------------------------------------------\n");

    
    printf("\n--- Student with Highest Total Marks ---\n");
    printf("Student ID   : %d\n", s[maxIndex].id);
    printf("Student Name : %s\n", s[maxIndex].name);
    printf("Subject Marks: %.2f, %.2f, %.2f\n", s[maxIndex].marks[0], s[maxIndex].marks[1], s[maxIndex].marks[2]);
    printf("Total Marks  : %.2f\n", s[maxIndex].total);

    return 0;
}
    