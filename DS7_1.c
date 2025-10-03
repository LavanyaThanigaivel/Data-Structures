#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* left;
    struct node* right;
} Node;
struct Node* createNode(int data)
{
    Node* newnode=(struct Node*)malloc(sizeof(Node));
    newnode->data=data;
    newnode->left=newnode->right=NULL;
    return newnode;
}
void preordertraversal(Node* root)
{
    if(root==NULL)
    {
        return;
    }
    printf("%d ",root->data);
    preordertraversal(root->left);
    preordertraversal(root->right);
}
void inordertraversal(Node* root)
{
    if(root==NULL)
    {
        return;
    }
    inordertraversal(root->left);
    printf("%d ",root->data);
    inordertraversal(root->right);
}
void postordertraversal(Node *root)
{
    if(root==NULL)
    {
        return;
    }
    postordertraversal(root->left);
    postordertraversal(root->right);
    printf("%d ",root->data);
}
int main()
{
    Node *root=createNode(1);
    root->left=createNode(2);
    root->right=createNode(3);
    root->left->left=createNode(4);
    root->left->right=createNode(5);
    printf("PreOrder Traversal:\n");
    preordertraversal(root);
    printf("\n");
    printf("InOrder Traversal:\n");
    inordertraversal(root);
    printf("\n");
    printf("PostOrder Traversal:\n");
    postordertraversal(root);
    printf("\n");
}







