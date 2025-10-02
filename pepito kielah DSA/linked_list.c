//
// Created by Jay on 10/2/2025.
//

#include <stdio.h>
#include <stdlib.h>
#include "linked_list.h"

void linked_list_append(LinkedList *list, void *data) {
    LinkedListNode *newNode = (LinkedListNode *)malloc(sizeof(LinkedListNode));
    if (!newNode) return;
    newNode->data = data;
    newNode->next = NULL;

    if (list->tail) {
        list->tail->next = newNode;
    } else {
        list->head = newNode;
    }

    list->tail = newNode;
    list->size++;
}

void linked_list_insert(LinkedList *list, size_t index, void *data) {
    if (index > list->size) return; // invalid index

    LinkedListNode *newNode = (LinkedListNode *)malloc(sizeof(LinkedListNode));
    if (!newNode) return;

    newNode->data = data;
    newNode->next = NULL;

    if (index == 0) {
        newNode->next = list->head;
        list->head = newNode;
        if (list->size == 0) list->tail = newNode;
    } else {
        LinkedListNode *prev = list->head;
        for (size_t i = 0; i < index - 1; i++) {
            prev = prev->next;
        }
        newNode->next = prev->next;
        prev->next = newNode;
        if (newNode->next == NULL) list->tail = newNode;
    }

    list->size++;
}

void linked_list_remove(LinkedList *list, size_t index) {
    if (index >= list->size) return; // invalid index

    LinkedListNode *toDelete;
    if (index == 0) {
        toDelete = list->head;
        list->head = list->head->next;
        if (list->size == 1) list->tail = NULL;
    } else {
        LinkedListNode *prev = list->head;
        for (size_t i = 0; i < index - 1; i++) {
            prev = prev->next;
        }
        toDelete = prev->next;
        prev->next = toDelete->next;
        if (toDelete == list->tail) list->tail = prev;
    }

    free(toDelete);
    list->size--;
}

void linked_list_clear(LinkedList *list) {
    LinkedListNode *current = list->head;
    while (current) {
        LinkedListNode *next = current->next;
        free(current);
        current = next;
    }
    list->head = NULL;
    list->tail = NULL;
    list->size = 0;
}

void *linked_list_get(LinkedList *list, size_t index) {
    if (index >= list->size) return NULL;

    LinkedListNode *current = list->head;
    for (size_t i = 0; i < index; i++) {
        current = current->next;
    }
    return current->data;
}