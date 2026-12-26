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

struct Node *insertAtPosition(struct Node *head, int value, int position) {
    struct Node *node = createNode(value);
    struct Node *temp = head;
    if (position == 1) {
        node->next = head;
        return node;
    }
    for (int i = 1; i < position - 1; i++) {
        temp = temp->next;
    }
    node->next = temp->next;
    temp->next = node;
    return head;
}

int main(void) {
    int n, i, value, position;
    struct Node *head = NULL, *tail = NULL, *node;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    printf("Enter %d values: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        node = createNode(value);
        if (head == NULL) {
            head = tail = node;
        } else {
            tail->next = node;
            tail = node;
        }
    }

    printf("Original linked list: ");
    display(head);

    printf("Enter position to insert (1 to %d): ", n + 1);
    scanf("%d", &position);
    printf("Enter value to insert: ");
    scanf("%d", &value);

    if (position < 1 || position > n + 1) {
        printf("Invalid position.\n");
    } else {
        head = insertAtPosition(head, value, position);
        printf("Linked list after insertion: ");
        display(head);
    }
    return 0;
}

