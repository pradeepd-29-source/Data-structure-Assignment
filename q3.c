#include <stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;

// Push function
void push(int x) {
    stack[++top] = x;
}

// Pop function
int pop() {
    return stack[top--];
}

// Check if stack is empty
int isEmpty() {
    return top == -1;
}

int main() {
    int arr[] = {4, 5, 2, 10, 8};
    int n = 5;
    int i, next, element;

    // Push first element
    push(arr[0]);

    // Traverse the array
    for (i = 1; i < n; i++) {
        next = arr[i];

        while (!isEmpty() && next > stack[top]) {
            element = pop();
            printf("%d -> %d\n", element, next);
        }

        push(next);
    }

    // Remaining elements
    while (!isEmpty()) {
        element = pop();
        printf("%d -> -1\n", element);
    }

    return 0;
}