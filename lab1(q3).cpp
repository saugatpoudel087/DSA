#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *createNode(int value) {
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    node->data = value;
    node->next = NULL;
    return node;
}

struct Node *insertAtEnd(struct Node *head, int value) {
    struct Node *newNode = createNode(value);
    struct Node *temp = head;

    if (head == NULL) {
        return newNode;
    }
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    return head;
}

void display(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main(void) {
    int n, i, value;
    struct Node *head = NULL;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    printf("Enter %d values: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        head = insertAtEnd(head, value);
    }

    printf("Original linked list: ");
    display(head);

    printf("Enter value to insert at end: ");
    scanf("%d", &value);
    head = insertAtEnd(head, value);

    printf("Linked list after insertion: ");
    display(head);
    return 0;
}

