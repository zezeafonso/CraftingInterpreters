#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "doublelinkedlist.h"



struct doubleLinkList *createNode(char *string){
    struct doubleLinkList *newNode = (struct doubleLinkList *)malloc(sizeof(struct doubleLinkList));
    newNode->string = string;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}

void insertNode(struct doubleLinkList **head, char *string){
    struct doubleLinkList *newNode = createNode(string);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct doubleLinkList *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

void findNode(struct doubleLinkList *head, char *string){
    struct doubleLinkList *temp = head;
    while (temp != NULL) {
        if (strcmp(temp->string, string) == 0) {
            printf("Node found: %s\n", temp->string);
            return;
        }
        temp = temp->next;
    }
    printf("Node not found\n");
}

void deleteNode(struct doubleLinkList **head, char *string){
    struct doubleLinkList *temp = *head;
    while (temp != NULL) {
        if (strcmp(temp->string, string) == 0) {
            if (temp->prev != NULL) {
                struct doubleLinkList *prevNode = temp->prev;
                updateNextNodeReference(prevNode, temp->next); // change the reference of the next pointer to the next node
            } else { // if it was the first element
                *head = temp->next;
            }
            if (temp->next != NULL) {
                struct doubleLinkList *nextNode = temp->next;
                updatePrevNodeReference(nextNode, temp->prev); 
            }
            free(temp); // effectively deletes the node's memory
            return;
        }
        temp = temp->next;
    }
    printf("Node not found\n");
}

void updateNextNodeReference(struct doubleLinkList *n1, struct doubleLinkList *n2) {
    n1->next = n2;
}

void updatePrevNodeReference(struct doubleLinkList *n1, struct doubleLinkList *n2) {
    n1->prev = n2;
}