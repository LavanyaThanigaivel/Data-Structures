#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* next;
};
struct node* head=NULL;
struct node* temp=NULL;
struct node* newNode=NULL;
void print()
{
    temp=head;
    while(temp!=NULL)
    {
        printf("%d",temp->data);
        printf(" ");
        temp=temp->next;
    }
    printf("\n");
}
void del_beg()
{
    struct node *ptr;  
    if(head == NULL)  
    {  
        printf("\nList is empty\n");  
    }  
    else   
    {  
        ptr = head;  
        head = ptr->next;  
        free(ptr);  
    }  
}
void del_end()
{
     struct node *ptr,*ptr1;  
    if(head == NULL)  
    {  
        printf("\nlist is empty");  
    }  
    else if(head -> next == NULL)  
    {  
        head = NULL;  
        free(head);  
        printf("\nOnly node of the list deleted.\n");  
    }  
          
    else  
    {  
        ptr = head;   
        while(ptr->next != NULL)  
        {  
            ptr1 = ptr;  
            ptr = ptr ->next;  
        }  
        ptr1->next = NULL;  
        free(ptr);  
    }     
}
void del_ran()
{
    struct node *ptr,*ptr1;  
    int loc,i;    
    printf("Enter the location of the node after which you want to perform deletion \n");  
    scanf("%d",&loc);  
    ptr=head;  
    for(i=0;i<loc;i++)  
    {  
        ptr1 = ptr;       
        ptr = ptr->next;  
              
        if(ptr == NULL)  
        {  
            printf("\nCan't delete");  
            return;  
        }  
    }  
    ptr1 ->next = ptr ->next;  
    free(ptr);  
}
int main()
{    
    int x,n;
    printf("Enter the no of node :");
    scanf("%d",&n);
    printf("Enter the data :");
    for(int i=0;i<n;i++)
    {
        newNode=(struct node*)malloc(sizeof(struct node));
        scanf("%d",&x);
        newNode->data=x;
        newNode->next=NULL;
        if(head==NULL)
        {
            head=newNode;
            temp=head;
        }
        else
        {
           temp->next=newNode;
           temp=newNode;
        }
    }
    printf("Linked List :\n");
    print();
    printf("After deleting an element at the beginning :\n");
    del_beg();
    print();
    printf("After deleting an element at the end :\n");
    del_end();
    print();
    del_ran();
    printf("After deleting an element at random position :\n");
    print();
    
}