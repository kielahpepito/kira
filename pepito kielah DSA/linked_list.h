//
// Created by Jay on 10/2/2025.
//

#ifndef PEPITO_KIELAH_DSA_LINKED_LIST_H
#define PEPITO_KIELAH_DSA_LINKED_LIST_H

#include<stddef.h>

typedef struct LinkedListNode
{
    struct LinkedListNode *next;
    void *data;
}LinkedListNode;

typedef struct
{
    LinkedListNode *head;
    LinkedListNode *tail;
    size_t size;
}LinkedList;

void linked_list_append(LinkedList *list, void *data);
void linked_list_insert(LinkedList *self, size_t index, void *data);
void linked_list_remove(LinkedList *self, size_t index);
void linked_list_clear(LinkedList *self);
void *linked_list_get(LinkedList *self, size_t index);


#endif //PEPITO_KIELAH_DSA_LINKED_LIST_H