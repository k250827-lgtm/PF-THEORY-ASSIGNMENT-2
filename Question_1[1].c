#include <stdio.h>

void addBook(int isbns[], char titles[][50], float prices[], int qty[], int *n) {
    int i, isbn;
    if (*n >= 100) {
        printf("Inventory full.\n");
        return;
    }
    printf("Enter ISBN: ");
    scanf("%d", &isbn);
    for (i = 0; i < *n; i++) {
        if (isbns[i] == isbn) {
            printf("Book already exists.\n");
            return;
        }
    }
    isbns[*n] = isbn;
    printf("Enter title: ");
    fflush(stdin);
    gets(titles[*n]);
    printf("Enter price: ");
    scanf("%f", &prices[*n]);
    printf("Enter quantity: ");
    scanf("%d", &qty[*n]);
    (*n)++;
    printf("Book added.\n");
}

void sellBook(int isbns[], char titles[][50], float prices[], int qty[], int n) {
    int isbn, q, i, found = 0;
    printf("Enter ISBN: ");
    scanf("%d", &isbn);
    for (i = 0; i < n; i++) {
        if (isbns[i] == isbn) {
            found = 1;
            printf("Enter quantity sold: ");
            scanf("%d", &q);
            if (q > qty[i]) {
                printf("Not enough stock.\n");
            } else {
                qty[i] = qty[i] - q;
                printf("Sale done. Remaining: %d\n", qty[i]);
            }
            break;
        }
    }
    if (found == 0) {
        printf("Book not found.\n");
    }
}

void lowStock(int isbns[], char titles[][50], float prices[], int qty[], int n) {
    int i, any = 0;
    printf("\nBooks with less than 5 in stock:\n");
    for (i = 0; i < n; i++) {
        if (qty[i] < 5) {
            printf("ISBN: %d, Title: %s, Price: %.2f, Quantity: %d\n", isbns[i], titles[i], prices[i], qty[i]);
            any = 1;
        }
    }
    if (any == 0) {
        printf("No low stock books.\n");
    }
}

int main() {
    int isbns[100], qty[100];
    char titles[100][50];
    float prices[100];
    int n = 0, choice;

    while (1) {
        printf("--- Liberty Books ---\n");
        printf("1. Add Book\n");
        printf("2. Process Sale\n");
        printf("3. Low Stock Report\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addBook(isbns, titles, prices, qty, &n);
                break;
            case 2:
                sellBook(isbns, titles, prices, qty, n);
                break;
            case 3:
                lowStock(isbns, titles, prices, qty, n);
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}
