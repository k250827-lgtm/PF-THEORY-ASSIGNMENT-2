#include <stdio.h>

void updateSector(int grid[3][3], int row, int col, int bit, int value) {
    if (value == 1)
        grid[row][col] = grid[row][col] | (1 << bit);   
    else
        grid[row][col] = grid[row][col] & (~(1 << bit)); 
}

void showStatus(int grid[3][3], int row, int col) {
    int status = grid[row][col];
    printf("\nSector (%d,%d) Status:\n", row, col);

    if (status & (1 << 0))
        printf("Power: ON\n");
    else
        printf("Power: OFF\n");

    if (status & (1 << 1))
        printf("Overload: YES\n");
    else
        printf("Overload: NO\n");

    if (status & (1 << 2))
        printf("Maintenance: Required\n");
    else
        printf("Maintenance: Not Required\n");
}

void runDiagnostic(int grid[3][3]) {
    int overloaded = 0, maintenance = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (grid[i][j] & (1 << 1))
                overloaded++;
            if (grid[i][j] & (1 << 2))
                maintenance++;
        }
    }

    printf("\nSystem Diagnostic:\n");
    printf("Total overloaded sectors: %d\n", overloaded);
    printf("Total sectors needing maintenance: %d\n", maintenance);
}

int main() {
    int grid[3][3] = {0};
    int choice, row, col, bit, value;

    while (1) {
        printf("=== IESCO Power Grid Menu ===\n");
        printf("1. Update Sector Status\n");
        printf("2. Query Sector Status\n");
        printf("3. Run System Diagnostic\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter row (0-2): ");
            scanf("%d", &row);
            printf("Enter col (0-2): ");
            scanf("%d", &col);
            printf("Enter status type (0=Power, 1=Overload, 2=Maintenance): ");
            scanf("%d", &bit);
            printf("Enter value (1=Set, 0=Clear): ");
            scanf("%d", &value);
            updateSector(grid, row, col, bit, value);
            printf("Status updated successfully!\n");
        }

        else if (choice == 2) {
            printf("Enter row and col to query: ");
            scanf("%d %d", &row, &col);
            showStatus(grid, row, col);
        }

        else if (choice == 3) {
            runDiagnostic(grid);
        }

        else if (choice == 4) {
            printf("Exiting system...\n");
            break;
        }

        else {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
