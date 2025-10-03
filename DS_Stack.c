#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct node*head=NULL;
struct node*newNode=NULL;
struct node*temp=NULL;
void print()
   {
    temp=head;
    while(temp!=NULL)
    {
        printf(" %d",temp->data);
        temp=temp->next;
    }
   }
void push()
{
    struct node*ptr;
    int value;
    ptr=(struct node *)malloc(sizeof(struct node));
    if(ptr==NULL)
    {
        printf("Overfolw\n");
    }
    else
    {
        printf("\nEnter the value :\n");
        scanf("%d",&value);
        ptr->data=value;
       if(head==NULL)
       {
           ptr->next=NULL;
           head=ptr;
       }
       else
       {
           ptr->next=head;
           head=ptr;
       }
    }
}
int pop()
{
    struct node*ptr;
    int value;
    if(ptr==NULL) return -1;
    else
    {
        value=head->data;
        ptr=head;
        head=head->next;
        free(ptr);
        return value;
    }

}
int peek()
{
    struct node*ptr;
  int value;
    if(ptr==NULL)  return -1;
    else
    {
      value=head->data;
       return value;
  }
}
int main()
{
    int n,x;
    printf("Enter the no of nodes :\n");
    scanf("%d",&n);
    printf("Enter the data :\n");
    for(int i=0;i<n;i++)
    {
        newNode=(struct node *)malloc(sizeof(struct node));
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
            newNode->next=temp;
            temp=newNode;
            head=newNode;
        }
    }
    printf("Stack :\n");
    print();
    push();
    printf("Stack after push :\n");
    print();
    int item;
    item=pop();
    if(item==-1) printf("\nUnderflow\n");
    else printf("\nPopped Element :%d \n",item);
    printf("Stack after pop :\n");
    print();
    int item1;
    item1=peek();
    if(item1==-1) printf("\nUnderflow\n");
    else printf("\n Element At The Top :%d \n",item1);
    print();
}
