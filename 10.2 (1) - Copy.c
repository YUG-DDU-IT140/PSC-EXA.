//YUG IT140

#include <stdio.h>
#include <string.h>


union AgeInfo {
    char dob[15];      
    int ageYears;      
    char message[20];  
};

struct Person {
    char name[50];
    int category; 
    union AgeInfo info;
};

int main() {
    struct Person p[10];
    int currentYear, birthDay, birthMonth, birthYear, age;

    printf("Enter Current Year: ");
    scanf("%d", &currentYear);

    
    for (int i = 0; i < 10; i++) {
        printf("\n--- Enter details for Person %d ---\n", i + 1);
        printf("Enter Name: ");
        scanf(" %[^\n]", p[i].name);

        printf("Enter Birth Date (dd mm yyyy): ");
        scanf("%d %d %d", &birthDay, &birthMonth, &birthYear);

        age = currentYear - birthYear;

        if (age <= 18) {
            p[i].category = 1;
            sprintf(p[i].info.dob, "%02d-%02d-%04d", birthDay, birthMonth, birthYear);
        } else if (age <= 60) {
            p[i].category = 2;
            p[i].info.ageYears = age;
        } else {
            p[i].category = 3;
            strcpy(p[i].info.message, "old person");
        }
    }

    
    printf("\n================ PERSON DETAILS ================\n");
    for (int i = 0; i < 10; i++) {
        printf("Person %d: Name: %s | ", i + 1, p[i].name);
        
        if (p[i].category == 1) {
            printf("DOB: %s\n", p[i].info.dob);
        } else if (p[i].category == 2) {
            printf("Age: %d years\n", p[i].info.ageYears);
        } else {
            printf("Status: %s\n", p[i].info.message);
        }
    }

    return 0;
}
