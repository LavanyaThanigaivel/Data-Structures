c
#include <stdio.h>
#include <stdlib.h>

// Red-Black Tree Node Structure
typedef struct Node {
    int data;
    char color; // 'R' for Red, 'B' for Black
    struct Node *left, *right, *parent;
} Node;

// Function to create a new node
Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->color = 'R'; // New nodes are initially red
    newNode->left = newNode->right = newNode->parent = NULL;
    return newNode;
}

// Function to perform a left rotation
void leftRotate(Node** root, Node* x) {
    Node* y = x->right;
    x->right = y->left;
    if (y->left != NULL) {
        y->left->parent = x;
    }
    y->parent = x->parent;
    if (x->parent == NULL) {
        *root = y;
    } else if (x == x->parent->left) {
        x->parent->left = y;
    } else {
        x->parent->right = y;
    }
    y->left = x;
    x->parent = y;
}

// Function to perform a right rotation
void rightRotate(Node** root, Node* y) {
    Node* x = y->left;
    y->left = x->right;
    if (x->right != NULL) {
        x->right->parent = y;
    }
    x->parent = y->parent;
    if (y->parent == NULL) {
        *root = x;
    } else if (y == y->parent->left) {
        y->parent->left = x;
    } else {
        y->parent->right = x;
    }
    x->right = y;
    y->parent = x;
}

// Function to fix violations of the red-black tree properties after insertion
void fixViolation(Node** root, Node* z) {
    while (z != *root && z->parent->color == 'R') {
        Node* grandparent = z->parent->parent;
        if (z->parent == grandparent->left) {
            Node* uncle = grandparent->right;
            if (uncle && uncle->color == 'R') { // Case 1: Uncle is red
                z->parent->color = 'B';
                uncle->color = 'B';
                grandparent->color = 'R';
                z = grandparent;
            } else {
                if (z == z->parent->right) { // Case 2: z is a right child
                    z = z->parent;
                    leftRotate(root, z);
                }
                // Case 3: z is a left child
                z->parent->color = 'B';
                grandparent->color = 'R';
                rightRotate(root, grandparent);
            }
        } else {
            Node* uncle = grandparent->left;
            if (uncle && uncle->color == 'R') { // Case 1: Uncle is red
                z->parent->color = 'B';
                uncle->color = 'B';
                grandparent->color = 'R';
                z = grandparent;
            } else {
                if (z == z->parent->left) { // Case 2: z is a left child
                    z = z->parent;
                    rightRotate(root, z);
                }
                // Case 3: z is a right child
                z->parent->color = 'B';
                grandparent->color = 'R';
                leftRotate(root, grandparent);
            }
        }
    }
    (*root)->color = 'B'; // Root is always black
}

// Function to insert a new node into the red-black tree
void insert(Node** root, int data) {
    Node* newNode = createNode(data);
    Node* parent = NULL;
    Node* current = *root;

    // Perform standard BST insertion
    while (current != NULL) {
        parent = current;
        if (newNode->data < current->data) {
            current = current->left;
        } else {
            current = current->right;
        }
    }
    newNode->parent = parent;
    if (parent == NULL) {
        *root = newNode; // New node becomes root
    } else if (newNode->data < parent->data) {
        parent->left = newNode;
    } else {
        parent->right = newNode;
    }

    // Fix red-black tree violations
    fixViolation(root, newNode);
}

// Inorder traversal to print the tree
void inorderTraversal(Node* root) {
    if (root == NULL) return;
    inorderTraversal(root->left);
    printf("%d (%c) ", root->data, root->color);
    inorderTraversal(root->right);
}

// Main function
int main() {
    Node* root = NULL;

    insert(&root, 10);
    insert(&root, 20);
    insert(&root, 30);
    insert(&root, 15);
    insert(&root, 25);

    printf("Inorder Traversal of Red-Black Tree:\n");
    inorderTraversal(root);
    printf("\n");

    return 0;
}
