#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* head = NULL;
struct node* rear = NULL;

void print() {
    struct node* temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void enqueue() {
    struct node* ptr = (struct node*)malloc(sizeof(struct node));
    if (ptr == NULL) {
        printf("Overflow\n");
    } else {
        int val;
        scanf("%d", &val);
        ptr->data = val;
        ptr->next = NULL;
        if (head == NULL) {
            head = ptr;
            rear = ptr;
            head->next=NULL;
            rear->next=NULL;
        } else {
            rear->next = ptr;
            rear = ptr;
            rear->next=NULL;
        }
    }
}
void dequeue()
{
    struct node*ptr;
    if(head==NULL) printf("UnderFlow\n");
    else
    {
        if(rear==head)
        {
            ptr=rear;
            free(ptr);
            rear=NULL;
            head=NULL;
        }
        else
        {
            ptr=head;
            head=head->next;
            free(ptr);
            
        }
    }
    
}
int main() {
    int x, n;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    printf("Enter the data:\n");
    for (int i = 0; i < n; i++) {
        enqueue();
    }
    printf("Queue:\n");
    print();
    enqueue();
    printf("Enqueue :\n");
    print();
    dequeue();
    printf("Dequeue :\n");
    print();
    return 0;
}