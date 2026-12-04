//YUG IT140

#include <stdio.h>
#include <string.h>


struct Product {
    int id;
    char name[50];
    float price;
};


void sortProductsByName(struct Product p[], int n) {
    struct Product temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            
            if (strcmp(p[j].name, p[j + 1].name) > 0) {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }
}


void displayProducts(struct Product p[], int n) {
    printf("\n--- Products Sorted by Name ---\n");
    for (int i = 0; i < n; i++) {
        printf("ID: %d | Name: %s | Price: %.2f\n", p[i].id, p[i].name, p[i].price);
    }
}

int main() {
    int n;

    printf("Enter the number of products: ");
    scanf("%d", &n);

    struct Product p[n];

    
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Product %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &p[i].id);
        printf("Name: ");
        scanf(" %[^\n]", p[i].name); 
        printf("Price: ");
        scanf("%f", &p[i].price);
    }

    
    sortProductsByName(p, n);
    displayProducts(p, n);

    return 0;
}
