#include <stdio.h>
#include <stdlib.h>

// Define the structure for a stack node
struct Node {
    int data;
    struct Node* next;
};

// Function to push an element onto the stack
void push(struct Node** top, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Memory allocation failed\n");
        return;
    }
    newNode->data = value;
    newNode->next = *top; // Link new node to the previous top
    *top = newNode; // Update the top to the new node
}

// Function to pop an element from the stack
int pop(struct Node** top) {
    if (*top == NULL) {
        printf("Stack underflow\n");
        return -1; // or handle underflow as appropriate
    }
    struct Node* temp = *top;
    int poppedValue = temp->data;
    *top = (*top)->next; // Update the top to the next node
    free(temp); // Free the popped node
    return poppedValue;
}

// Function to peek at the top element of the stack
int peek(struct Node* top) {
    if (top == NULL) {
        printf("Stack is empty\n");
        return -1; // or handle empty stack as appropriate
    }
    return top->data;
}

// Function to check if the stack is empty
int isEmpty(struct Node* top) {
    return top == NULL;
}

// Main function to demonstrate stack operations
int main() {
    struct Node* stack = NULL; // Initialize the stack

    push(&stack, 10);
    push(&stack, 20);
    push(&stack, 30);

    printf("Top element is: %d\n", peek(stack));
    printf("Popped element is: %d\n", pop(&stack));
    printf("Top element after pop: %d\n", peek(stack));

    // Clean up remaining elements
    while (!isEmpty(stack)) {
        printf("Popped element is: %d\n", pop(&stack));
    }

    return 0;
}

