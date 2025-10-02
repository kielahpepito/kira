//
// Created by Jay on 10/2/2025.
//

#ifndef PEPITO_KIELAH_DSA_STACK_H
#define PEPITO_KIELAH_DSA_STACK_H

#include <stddef.h>

typedef struct StackNode
{
    struct StackNode *next;
    int data;
}StackNode;

typedef struct
{
    StackNode *top;
    size_t count;
}Stack;

void stack_init(Stack *stack);
void stack_deinit(Stack *stack);
int stack_peek(Stack *stack);
int stack_pop(Stack *stack);
void stack_push(Stack *stack, int data);

#endif //PEPITO_KIELAH_DSA_STACK_H