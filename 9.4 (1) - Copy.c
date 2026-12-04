//YUG IT140

#include <stdio.h>

struct Item {
    char name[50];
    float price;
    int quantity;
};


void update(struct Item *it, float newPrice, int newQty) {
    it->price = newPrice;
    it->quantity = newQty;
}

int main() {
    struct Item item1;
    float updatedPrice;
    int updatedQty;

    printf("Enter item name: ");
    scanf(" %[^\n]", item1.name); 

    printf("Enter item price: ");
    scanf("%f", &item1.price);

    printf("Enter item quantity: ");
    scanf("%d", &item1.quantity);

    printf("\n--- Update Item Details ---\n");
    printf("Enter new price: ");
    scanf("%f", &updatedPrice);

    printf("Enter new quantity: ");
    scanf("%d", &updatedQty);

    update(&item1, updatedPrice, updatedQty);

    printf("\n--- Updated Item Information ---\n");
    printf("Name: %s\n", item1.name);
    printf("Updated Price: %.2f\n", item1.price);
    printf("Updated Quantity: %d\n", item1.quantity);
    printf("Total Value (Price * Quantity): %.2f\n", item1.price * item1.quantity);

    return 0;
}
