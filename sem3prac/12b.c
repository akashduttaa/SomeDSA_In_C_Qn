// Q2. WAP to implement Recursive Inorder Traversal of BST
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* createNode(int data) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

void inorder(struct node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct node* root = createNode(10);
    root->left = createNode(5);
    root->right = createNode(20);

    printf("Inorder Traversal: ");
    inorder(root);

    return 0;
}
