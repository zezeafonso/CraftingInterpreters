#include <stdio.h>
#include <stdlib.h>
#include "doublelinkedlist.h"


int main() {
    struct doubleLinkList *head = NULL;
    insertNode(&head, "Hello");
    insertNode(&head, "World");
    insertNode(&head, "CI");
    findNode(head, "World"); 
    return 0;
}


