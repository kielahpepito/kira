//
// Created by Jay on 10/2/2025.
//

#include<stdio.h>

#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

void stack_init(Stack *stack) {
    stack->top = NULL;
    stack->count = 0;
}

void stack_deinit(Stack *stack) {
    StackNode *current = stack->top;
    while (current) {
        StackNode *next = current->next;
        free(current);
        current = next;
    }
    stack->top = NULL;
    stack->count = 0;
}

int stack_peek(Stack *stack) {
    if (stack->top == NULL) {
        fprintf(stderr, "Error: stack is empty, cannot peek.\n");
        return 0;
    }
    return stack->top->data;
}

int stack_pop(Stack *stack) {
    if (stack->top == NULL) {
        fprintf(stderr, "Error: stack is empty, cannot pop.\n");
        return 0;
    }

    StackNode *toDelete = stack->top;
    int data = toDelete->data;
    stack->top = toDelete->next;
    free(toDelete);
    stack->count--;

    return data;
}

// Push a new element on top
void stack_push(Stack *stack, int data) {
    StackNode *newNode = (StackNode *)malloc(sizeof(StackNode));
    if (!newNode) {
        fprintf(stderr, "Error: memory allocation failed.\n");
        return;
    }

    newNode->data = data;
    newNode->next = stack->top;
    stack->top = newNode;
    stack->count++;
};