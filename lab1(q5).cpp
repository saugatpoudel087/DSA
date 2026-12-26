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

struct Node *deleteValue(struct Node *head, int value) {
    struct Node *temp = head, *prev = NULL;
    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Node with value %d not found.\n", value);
        return head;
    }
    if (prev == NULL)
        head = temp->next;
    else
        prev->next = temp->next;
    free(temp);
    printf("Node with value %d deleted.\n", value);
    return head;
}

int main(void) {
    int n, i, value;
    struct Node *head = NULL, *tail = NULL, *node;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    printf("Enter %d values: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        node = createNode(value);
        if (head == NULL)
            head = tail = node;
        else {
            tail->next = node;
            tail = node;
        }
    }

    printf("Linked list elements: ");
    display(head);

    printf("Enter value to delete: ");
    scanf("%d", &value);
    head = deleteValue(head, value);

    printf("Linked list after deletion: ");
    display(head);
    return 0;
}

