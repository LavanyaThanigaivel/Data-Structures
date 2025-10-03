#include<stdlib.h>
#include<stdio.h>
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
    while(temp->next!=head)
    {
        printf("%d",temp->data);
        printf(" ");
        temp=temp->next;
    }
    printf("%d",temp->data);
}
void ins_ran()
{
    struct node*ptr,*ptr1;
    int value,pos;
    ptr=(struct node*)malloc(sizeof(struct node));
    if(ptr==NULL) printf("\nOverflow\n");
    else
    {
        if(head==NULL)
        {
            head =ptr;
            ptr->next=head;
        }
        printf("\nEnter the value and position\n :");
        scanf("%d %d",&value,&pos);
        ptr->data=value;
        ptr1=head;
        for(int i=1;i<pos-1;i++)
        {
           ptr1=ptr1->next;
        }
        ptr->next=ptr1->next;
        ptr1->next=ptr;

    }
}
void del_beg()
{
    struct node*ptr;
    if(ptr==NULL) printf("\nUnderflow");
    else if(head->next==head)
    {
        head=NULL;
        free(head);
    }
    else
    {
        ptr=head;
        while(ptr->next!=head)
        {
            ptr=ptr->next;
        }
        ptr->next=head->next;
        free(head);
        head=ptr->next;
    }
}
void del_las()
{
    struct node*ptr,*ptr1;
    if(ptr==NULL) printf("\nUnderflow\n");
    else if(head->next==head)
    {
        head=NULL;
        free(head);
    }
    else
    {
        ptr=head;
        while(ptr->next!=head)
        {
            ptr1=ptr;
            ptr=ptr->next;
        }
        ptr1->next=ptr->next;
        free(ptr);
    }
}
void del_ran()
{
    struct node*ptr,*ptr1;
    int pos;
    if(ptr=NULL) printf("\nUnderflow\n");
    else if(head->next==head)
    {
        head=NULL;
        free(head);
    }
    else
    {
        printf("\nEnter the position to be deleted :\n");
        scanf("%d",&pos);
        ptr=head;
        for(int i=1;i<pos;i++)
        {
            ptr1=ptr;
            ptr=ptr->next;
        }
        ptr1->next=ptr->next;
        free(ptr);
    }
}
void search()
{
    struct node*ptr;
    int x,i=0;
    int s=0;
    printf("\nEnter the element to be searched :\n");
    scanf("%d",&x);
    ptr=head;
    while(ptr->next!=head)
    {
      if(ptr->data==x)
      {
          s=i+1;
          break;
      }
      else
      {
          ptr=ptr->next;
      }
      i=i+1;

    }
    if(ptr->data==x)
    {
        printf("Element is at the last position.\n");
    }
    else if(s==0)
    {
        printf("Elemnet is not found.\n");
    }
    else
    {
        printf("Element is at the position %d",s);
    }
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
    temp->next=head;
    printf("\nCircular Singly Linked List :\n");
    print();
    printf("\nInsertion at the Random Position :\n");
    ins_ran();
    print();
    del_beg();
    printf("\nDeletion at the Beginning :\n");
    print();
    del_las();
    printf("\nDeletion at the End :\n");
    print();
    del_ran();
    printf("\nDeletion at the Random Position :\n");
    print();
    search();
  //  print();
}
