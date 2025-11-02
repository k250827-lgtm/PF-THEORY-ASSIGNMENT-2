#include <stdio.h>

void push(int stack[], int *top, int maxSize) {
    if (*top == maxSize - 1) {
        printf("Stack Overflow\n");
        return;
    }
    int value;
    printf("Enter value to push: ");
    scanf("%d", &value);
    *top = *top + 1;
    stack[*top] = value;
    printf("%d pushed into stack\n", value);
}

void pop(int stack[], int *top) {
    if (*top == -1) {
        printf("Stack Underflow\n");
        return;
    }
    printf("%d popped from stack\n", stack[*top]);
    *top = *top - 1;
}

void peek(int stack[], int top) {
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Top element: %d\n", stack[top]);
}

void display(int stack[], int top) {
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements:\n");
    for (int i = top; i >= 0; i--) {
        printf("%d\n", stack[i]);
    }
}

int main() {
    int stack[100];
    int top = -1;
    int maxSize;
    int choice;

    printf("Enter max size of stack: ");
    scanf("%d", &maxSize);

    do {
        printf("\n1. PUSH\n2. POP\n3. PEEK\n4. DISPLAY\n5. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
            push(stack, &top, maxSize);
        else if (choice == 2)
            pop(stack, &top);
        else if (choice == 3)
            peek(stack, top);
        else if (choice == 4)
            display(stack, top);
        else if (choice == 5)
            printf("Exiting program...\n");
        else
            printf("Invalid choice\n");

    } while (choice != 5);

    return 0;
}
