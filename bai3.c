#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#define MAX_SIZE 100


typedef struct {
    int arr[MAX_SIZE];  
    int top;        
} Stack;

void initialize(Stack *stack) {
    stack->top = -1;  
}


int size(Stack *stack) {
    return stack->top + 1;
}

bool isEmpty(Stack *stack) {
    return stack->top == -1;  
}


bool isFull(Stack *stack) {
    // If top is MAX_SIZE - 1, the stack is full
    return stack->top == MAX_SIZE - 1;  
}


int push(Stack *stack, int value) {
    // Check for stack overflow
    if (isFull(stack)) {
        printf("Stack Overflow\n");
        return -1;
    }
 
    stack->arr[++stack->top] = value;
    return value;
    // printf("Pushed %d onto the stack\n", value);
}


int pop(Stack *stack) {
    if (isEmpty(stack)) {
        printf("Stack Underflow\n");
        return -1;
    }

    int popped = stack->arr[stack->top];
    stack->top--;
    // printf("Popped %d from the stack\n", popped);
    return popped;
}


int peek(Stack *stack) {
    if (isEmpty(stack)) {
        printf("Stack is empty\n");
        return -1;
    }

    return stack->arr[stack->top];
}


int main() {
    Stack stack;
    int storage[999];
    int cnt = 0;
    char command[20];
    initialize(&stack);
    while (1) {
        fgets(command, sizeof(command), stdin);
        if (strncmp(command, "PUSH", 4) == 0) {
            int value = atoi(command + 5);
            push(&stack,value);
        } else if (strncmp(command, "POP", 3) == 0) {
            pop(&stack);
        } else if (strncmp(command, "TOP", 3) == 0) {
            peek(&stack);
            cnt++;
            storage[cnt] = peek(&stack);
        } else if (strncmp(command, "SIZE", 4) == 0) {
            size(&stack);
            cnt++;
            storage[cnt] = size(&stack);
        } else if (strncmp(command, "END", 3) == 0) {
            for (int i = 1; i <= cnt; i++) {
                printf("%d\n", storage[i]);
            }
            break;
        }
        else {
            printf("Invalid command\n");
        }
    }
    return 0;
}


