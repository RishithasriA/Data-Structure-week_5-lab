#include <stdio.h>
#include <stdlib.h>
// Node structure
struct node {
    int data;
    struct node *next;
};
struct node *top = NULL;
// PUSH Operation
void push() {
    struct node *newnode;
    int x;
    newnode = (struct node*)malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("Heap Overflow!\n");
        return;
    }
    printf("Enter element to push: ");
    scanf("%d", &x);
    newnode->data = x;
    newnode->next = top;
    top = newnode;
    printf("Element pushed successfully.\n");
}
// POP Operation
void pop() {
    struct node *temp;
    if (top == NULL) {
        printf("Stack Underflow!\n");
        return;
    }
    temp = top;
    printf("Popped element: %d\n", top->data);

    top = top->next;
    free(temp);
}
// PEEK Operation
void peek() {
    if (top == NULL) {
        printf("Stack is empty.\n");
    } else {
        printf("Top element: %d\n", top->data);
    }
}

// DISPLAY Operation
void display() {
    struct node *temp;

    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }
    temp = top;
    printf("Stack elements:\n");

    while (temp != NULL) {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

// MAIN FUNCTION
int main() {
    int choice;
    while (1) {
        printf("\n--- STACK (LINKED LIST) MENU ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5:
                printf("Exiting program...\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}