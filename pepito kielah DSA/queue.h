//
// Created by Jay on 10/2/2025.
//

#ifndef PEPITO_KIELAH_DSA_QUEUE_H
#define PEPITO_KIELAH_DSA_QUEUE_H

#include <stddef.h>

typedef struct QueueNode
{
    struct QueueNode *next;
    int data;
}QueueNode;

typedef struct
{
    QueueNode *head;
    QueueNode *tail;
    size_t size;
}Queue;

void queue_init(Queue *queue);
void queue_deinit(Queue *queue);
void queue_enqueue(Queue *queue, int data);
int queue_dequeue(Queue *queue);
int queue_peek_head(Queue *queue);
int queue_peek_tail(Queue *queue);

#endif //PEPITO_KIELAH_DSA_QUEUE_H