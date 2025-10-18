
#include <stdio.h>
#include <stdbool.h>


#define MAX_SIZE 100


typedef struct {
    int arr[MAX_SIZE];  
    int top;        
} Stack;

void initialize(Stack *stack) {
    stack->top = -1;  
}


bool isEmpty(Stack *stack) {
    return stack->top == -1;  
}

// Function to check if the stack is full
bool isFull(Stack *stack) {
    // If top is MAX_SIZE - 1, the stack is full
    return stack->top == MAX_SIZE - 1;  
}

// Function to push an element onto the stack
void push(Stack *stack, int value) {
    // Check for stack overflow
    if (isFull(stack)) {
        printf("Stack Overflow\n");
        return ;
    }
    // Increment top and add the value to the top of the stack
    stack->arr[++stack->top] = value;
    printf("Pushed %d onto the stack\n", value);
}


int pop(Stack *stack) {
    if (isEmpty(stack)) {
        printf("Stack Underflow\n");
        return -1;
    }

    int popped = stack->arr[stack->top];
    stack->top--;
    printf("Popped %d from the stack\n", popped);

    return popped;
}


int peek(Stack *stack) {
    if (isEmpty(stack)) {
        printf("Stack is empty\n");
        return -1;
    }

    return stack->arr[stack->top];
}


void convertToBinary(Stack *stack, int decimal) {
    initialize(stack); // reset stack

    if (decimal == 0) {
        push(stack, 0);
    } 
    else 
    {
        while (decimal > 0) 
        {
            push(stack, decimal % 2);
            decimal /= 2;
        }
    }

    printf("Binary: \n");
    while (!isEmpty(stack)) {
        printf("%d\n", pop(stack));
    }
    
}

int main() {
    Stack stack;
    initialize(&stack);  

    push(&stack, 3);
    printf("Top element: %d\n", peek(&stack));

    push(&stack, 5);
    printf("Top element: %d\n", peek(&stack));

    // push(&stack, 2);
    // printf("Top element: %d\n", peek(&stack));

    push(&stack, 8);
    printf("Top element: %d\n", peek(&stack));

    printf("\nPopping elements:\n");
    while (!isEmpty(&stack)) {
        printf("Top element: %d\n", peek(&stack));
        printf("Popped element: %d\n", pop(&stack));
    }

    printf("\nConverting decimal to binary:\n");
    convertToBinary(&stack, 10);
  
    return 0;
}