#include <stdio.h>
#include <stdlib.h>
// Define a structure for a binary tree node
struct Node
{
int key;
struct Node *left, *right;
};
// Function to create a new node with a given value
struct Node *newNodeCreate(int value)
{
struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
temp->key = value;
temp->left = temp->right = NULL;
return temp;
}
// Function to search for a node with a specific key in the tree
struct Node *searchNode(struct Node *root, int target)
{
if (root == NULL || root->key == target)
return root;
if (root->key < target)
return searchNode(root->right, target);
return searchNode(root->left, target);
}
// Function to insert a node with a specific value in the tree
struct Node *insertNode(struct Node *node, int value)
{
if (node == NULL)
return newNodeCreate(value);
if (value < node->key)
node->left = insertNode(node->left, value);
else if (value > node->key)
node->right = insertNode(node->right, value);
return node;
}
// Function to perform post-order traversal
void postOrder(struct Node *root)
{
if (root != NULL)
{
postOrder(root->left);
postOrder(root->right);
printf(" %d ", root->key);
}
}
// Function to perform in-order traversal
void inOrder(struct Node *root)
{
if (root != NULL)
{
inOrder(root->left);
printf(" %d ", root->key);
inOrder(root->right);
}
}