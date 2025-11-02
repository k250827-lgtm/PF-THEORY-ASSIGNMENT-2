#include <stdio.h>
#include <string.h>

int main() {
    int productCode[4] = {1, 2, 3, 4};
    int stock[4] = {50, 10, 20, 8};
    int price[4] = {100, 200, 300, 150};

    char customerName[50];
    char customerCNIC[20];

    int cartCode[10];
    int cartQty[10];
    int cartCount = 0;

    int choice;
    float total = 0, discountedTotal = 0;
    char promo[20];

    do {
        printf("---- Supermarket Menu ----\n");
        printf("1. Enter Customer Information\n");
        printf("2. Display Inventory\n");
        printf("3. Add Item to Cart\n");
        printf("4. Display Total Bill\n");
        printf("5. Show Invoice\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter customer name: ");
                fflush(stdin);
                gets(customerName);
                printf("Enter CNIC number: ");
                gets(customerCNIC);
                printf("Customer details recorded.\n");
                break;

            case 2:
                printf("\nProduct Code\tStock\tPrice\n");
                for (int i = 0; i < 4; i++) {
                    printf("%d\t\t%d\t%d\n", productCode[i], stock[i], price[i]);
                }
                break;

            case 3: {
                int code, qty, found = 0;
                printf("Enter product code: ");
                scanf("%d", &code);
                printf("Enter quantity: ");
                scanf("%d", &qty);

                for (int i = 0; i < 4; i++) {
                    if (productCode[i] == code) {
                        found = 1;
                        if (stock[i] >= qty) {
                            stock[i] -= qty;
                            cartCode[cartCount] = code;
                            cartQty[cartCount] = qty;
                            cartCount++;
                            printf("Item added to cart.\n");
                        } else {
                            printf("Not enough stock available.\n");
                        }
                        break;
                    }
                }

                if (found == 0) {
                    printf("Invalid product code.\n");
                }
                break;
            }

            case 4:
                total = 0;
                for (int i = 0; i < cartCount; i++) {
                    for (int j = 0; j < 4; j++) {
                        if (cartCode[i] == productCode[j]) {
                            total += price[j] * cartQty[i];
                        }
                    }
                }

                printf("\nDo you have a promo code? (type Eid2025 if yes): ");
                scanf("%s", promo);

                if (strcmp(promo, "Eid2025") == 0) {
                    discountedTotal = total * 0.75;
                    printf("Promo applied! 25%% discount.\n");
                } else {
                    discountedTotal = total;
                    printf("No discount applied.\n");
                }

                printf("Total Bill: %.2f\n", total);
                printf("Total After Discount: %.2f\n", discountedTotal);
                break;

            case 5:
                printf("\n---- Invoice ----\n");
                printf("Customer Name: %s\n", customerName);
                printf("CNIC: %s\n", customerCNIC);
                printf("\nItems Purchased:\n");
                printf("Code\tQty\tPrice\n");

                for (int i = 0; i < cartCount; i++) {
                    for (int j = 0; j < 4; j++) {
                        if (cartCode[i] == productCode[j]) {
                            printf("%d\t%d\t%d\n", cartCode[i], cartQty[i], price[j]);
                        }
                    }
                }

                printf("\nTotal Bill: %.2f\n", total);
                printf("With Discount: %.2f\n", discountedTotal);
                break;

            case 6:
                printf("Exiting system...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 6);

    return 0;
}
