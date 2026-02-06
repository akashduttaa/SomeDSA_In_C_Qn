// Q2. WAP to implement a recursive insertion of a Binary Search Tree (BST).
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* insert(struct node* root, int x) {
    if (root == NULL) {
        struct node* temp = (struct node*)malloc(sizeof(struct node));
        temp->data = x;
        temp->left = temp->right = NULL;
        return temp;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else
        root->right = insert(root->right, x);

    return root;
}

void inorder(struct node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct node* root = NULL;
    int n, i, x;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        root = insert(root, x);
    }

    printf("Inorder Traversal:\n");
    inorder(root);

    return 0;
}
