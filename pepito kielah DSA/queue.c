//
// Created by Jay on 10/2/2025.
//

#include <stdio.h>
#include "stack.h"
#include "queue.h"

int main() {
    // ==== STACK TEST ====
    printf("=== STACK TEST ===\n");
    Stack stack;
    stack_init(&stack);

    printf("Pushing 10, 20, 30 onto stack...\n");
    stack_push(&stack, 10);
    stack_push(&stack, 20);
    stack_push(&stack, 30);

    printf("Top element (peek): %d\n", stack_peek(&stack));

    printf("Popping elements:\n");
    while (stack.count > 0) {
        printf("%d ", stack_pop(&stack));
    }
    printf("\n");

    stack_deinit(&stack);


    // ==== QUEUE TEST ====
    printf("\n=== QUEUE TEST ===\n");
    Queue queue;
    queue_init(&queue);

    printf("Enqueuing 100, 200, 300...\n");
    queue_enqueue(&queue, 100);
    queue_enqueue(&queue, 200);
    queue_enqueue(&queue, 300);

    printf("Head element (peek): %d\n", queue_peek_head(&queue));
    printf("Tail element (peek): %d\n", queue_peek_tail(&queue));

    printf("Dequeuing elements:\n");
    while (queue.size > 0) {
        printf("%d ", queue_dequeue(&queue));
    }
    printf("\n");

    queue_deinit(&queue);

    return 0;
}