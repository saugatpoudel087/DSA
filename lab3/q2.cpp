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

void display(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main(void) {
    int n, i, value;
    struct Node *head = NULL, *tail = NULL, *newNode;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    printf("Enter %d values: ", n);

    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        newNode = createNode(value);

        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    printf("Original linked list: ");
    display(head);

    printf("Enter value to insert at beginning: ");
    scanf("%d", &value);

    newNode = createNode(value);
    newNode->next = head;
    head = newNode;

    printf("Linked list after insertion: ");
    display(head);

    return 0;
}
