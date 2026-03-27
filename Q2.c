#include <stdio.h>
#include <stdlib.h>
#define MAX 5
int queue[MAX];
int front = -1, rear = -1;
// ENQUEUE Operation
void enqueue() {
    int x;
    if (rear == MAX - 1) {
        printf("Queue Overflow!\n");
    } else {
        printf("Enter element to enqueue: ");
        scanf("%d", &x);
        if (front == -1) {
            front = 0;
        }
        rear++;
        queue[rear] = x;
        printf("Element enqueued successfully.\n");
    }
}
// DEQUEUE Operation
void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow!\n");
    } else {
        printf("Dequeued element: %d\n", queue[front]);
        front++;
        // Reset queue when empty
        if (front > rear) {
            front = rear = -1;
        }
    }
}
// PEEK Operation
void peek() {
    if (front == -1) {
        printf("Queue is empty.\n");
    } else {
        printf("Front element: %d\n", queue[front]);
    }
}

// DISPLAY Operation
void display() {
    if (front == -1) {
        printf("Queue is empty.\n");
    } else {
        printf("Queue elements:\n");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}
// MAIN FUNCTION
int main() {
    int choice;
    while (1) {
        printf("\n--- QUEUE MENU ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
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