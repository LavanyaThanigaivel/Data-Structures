#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    int pr;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void print() {
    struct node *ptr = front;
    if (front == NULL) {
        printf("Queue is empty\n");
    } else {
        printf("Queue is :\n");
        printf("Priority       Item\n");
        while (ptr != NULL) {
            printf("%5d        %5d\n", ptr->pr, ptr->data);
            ptr = ptr->next;
        }
    }
}

void push() {
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    struct node *q;
    if (ptr == NULL) {
        printf("Overflow\n");
    } else {
        int val, p;
        scanf("%d %d", &val, &p);
        ptr->data = val;
        ptr->pr = p;
        if (front == NULL || p < front->pr) {
            ptr->next = front;
            front = ptr;
        } else {
            q = front;
            while (q->next != NULL && q->next->pr <= p) {
                q = q->next;
            }
            ptr->next = q->next;
            q->next = ptr;
        }
    }
}
void pop()  
{  
    struct node*temp;  
    if(front == NULL)  
        printf("Queue Underflow\n");  
    else  
    {  
        temp = front;  
        printf("Deleted item is %d\n", temp->data);  
        front = front->next;  
        free(temp);  
    }  
}
int peek() 
{ 
    return front->data; 
} 
int main() {
    int n;
    printf("Enter the number of nodes:\n");
    scanf("%d", &n);
    printf("Enter the data:\n");
    for (int i = 0; i < n; i++) {
        push();
    }
    print();
    pop();
    print();
    int i;
    i=peek();
    printf("Peeked Element :%d\n",i);
    print();
    return 0;
}