#include <stdio.h>
#include <stdlib.h>

// Structure of a node
struct node
{
int data;
struct node *left;
struct node *right;
};

// Create a new node
struct node* createNode(int value)
{
struct node *newnode;

newnode = (struct node*)malloc(sizeof(struct node));

newnode->data = value;
newnode->left = NULL;
newnode->right = NULL;
return newnode;
}

// Inorder Traversal
void inorder(struct node *root)
{
if (root != NULL)
{
inorder(root->left);
printf("%d ", root->data);
inorder(root->right);
}
}
// Preorder Traversal
void preorder(struct node *root)
{
if (root != NULL)
{
printf("%d ", root->data);
preorder(root->left);
preorder(root->right);
}
}
// Postorder Traversal
void postorder(struct node *root)
{
if (root != NULL)
{
postorder(root->left);
postorder(root->right);
printf("%d ", root->data);
}
}
int main()
{
struct node *root;

// Creating the binary tree
root = createNode(10);

root->left = createNode(20);
root->right = createNode(30);

root->left->left = createNode(40);
root->left->right = createNode(50);

root->right->left = createNode(60);
root->right->right = createNode(70);

// Display traversals
printf("\nInorder Traversal: ");
inorder(root);

printf("\nPreorder Traversal: ");
preorder(root);

printf("\nPostorder Traversal: ");
postorder(root);

return 0;
}
