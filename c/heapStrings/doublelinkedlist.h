struct doubleLinkList {
    char *string; // the pointer to the string
    struct doubleLinkList *next;
    struct doubleLinkList *prev;
}doubleLinkedList;

struct doubleLinkList *createNode(char *string);
void insertNode(struct doubleLinkList **head, char *string);
void findNode(struct doubleLinkList *head, char *string);
void deleteNode(struct doubleLinkList **head, char *string);
void updateNextNodeReference(struct doubleLinkList *n1, struct doubleLinkList *n2); 
void updatePrevNodeReference(struct doubleLinkList *n1, struct doubleLinkList *n2);