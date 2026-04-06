#include <stdio.h>
#include <string.h>

#define MAX 5

char queue[MAX][50];
int front = -1, rear = -1;

// Add document
void enqueue() {
    if (rear == MAX - 1) {
        printf("Queue is Full!\n");
    } else {
        char doc[50];
        printf("Enter document name: ");
        scanf("%s", doc);

        if (front == -1)
            front = 0;

        rear++;
        strcpy(queue[rear], doc);

        printf("Document added to queue.\n");
    }
}

// Print document
void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue is Empty!\n");
    } else {
        printf("Printing document: %s\n", queue[front]);
        front++;
    }
}

// Display queue
void display() {
    if (front == -1 || front > rear) {
        printf("No pending documents.\n");
    } else {
        printf("Pending documents:\n");
        for (int i = front; i <= rear; i++) {
            printf("%s\n", queue[i]);
        }
    }
}

// Main function
int main() {
    int choice;

    while (1) {
        printf("\n--- Printer Queue Menu ---\n");
        printf("1. Add Document\n");
        printf("2. Print Document\n");
        printf("3. Display Queue\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}