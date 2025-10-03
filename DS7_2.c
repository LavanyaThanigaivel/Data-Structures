#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node* left;
    struct Node* right;
} struct Node;
struct Node* createNode(int data)
{
    Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=data;
    newNode->left=newNode->right=NULL;
    return newNode;
}
Node* insertNode(Node* root,int data)
{
    if(root==NULL)
    {
        root=createNode(data);
        return root;
    }
    if(data<root->data)
    {
        root->left=insertNode(root->left,data);
    }
    else if(data>root->data)
    {
        root->right=insertNode(root->right,data);
    }
    else
    {
        printf("Duplicate value %d ignored\n",data);
    }
    return root;
}
void printTree(Node* root)
{
    if(root==NULL)
    {
        return;
    }
    printTree(root->left);
    printf("%d ",root->data);
    printTree(root->right);
}
int main()
{
    Node* root=NULL;
    root=insertNode(root,50);
    root=insertNode(root,30);
    root=insertNode(root,20);
    root=insertNode(root,40);
    root=insertNode(root,70);
    root=insertNode(root,60);
    root=insertNode(root,80);
    printf("Binary search Tree:\n");
    printTree(root);
    printf("\n");
    return 0;
}