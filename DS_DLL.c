#include<stdlib.h>
#include<stdio.h>
struct node
{
    int data;
    struct node* next;
    struct node* prev;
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
void ins_beg()
{
    struct node*ptr;
    int value;
    ptr=(struct node*)malloc(sizeof(struct node));
    if(ptr==NULL) printf("\nOverflow\n");
    else
    {
        printf("Enter the value :\n");
        scanf("%d",&value);
        if(head==NULL)
        {
            ptr->prev=NULL;
            ptr->next=NULL;
            ptr->data=value;
            head=ptr;
        }
        else
        {
            ptr->data=value;
            ptr->next=head;
            ptr->prev=NULL;
            head=ptr;
        }
    }
}
void ins_las()
{
    struct node*ptr;
    struct node*ptr1;
    ptr=(struct node*)malloc(sizeof(struct node));
    int value;
    if(ptr==NULL) printf("\nOverflow\n");
    else
    {
        printf("Enter the value :\n");
        scanf("%d",&value);
        if(head==NULL)
        {
            ptr->data=value;
            ptr->prev=NULL;
            ptr->next=NULL;
            head=ptr;
        }
        else
        ptr1=head;
        {
            while(ptr1->next!=NULL)
            {
                ptr1=ptr1->next;
            }
            ptr->data=value;
            ptr->prev=ptr1;
            ptr->next=NULL;
            ptr1->next=ptr;
        }
    }
}
void ins_ran()
{
    struct node*ptr,*ptr1;
    int value,pos;
    ptr=(struct node*)malloc(sizeof(struct node));
    if(ptr==NULL) printf("\nOverflow\n");
    else
    {
        printf("\nEnter the value and position\n :");
        scanf("%d %d",&value,&pos);
        if(head==NULL)
        {
            ptr->data=value;
            ptr->prev=NULL;
            ptr->next=NULL;
            head=ptr;
        }
        else
        {
          ptr1=head;
          for(int i=1;i<pos-1;i++)
          {
             ptr1=ptr1->next;
          }
          ptr->data=value;
          ptr->prev=ptr1;
          ptr->next=ptr1->next;
          ptr1->next=ptr;
          ptr1->next->prev=ptr;
        }
    }
}
void del_beg()
{
    struct node*ptr;
    if(ptr==NULL) printf("\nUnderflow");
    else if(head->next==NULL)
    {
        head=NULL;
        free(head);
    }
    else
    {
        ptr=head;
        head =head->next;
        head->prev=NULL;
        free(ptr);
    }
}
void del_las()
{
    struct node*ptr,*ptr1;
    if(ptr==NULL) printf("\nUnderflow\n");
    else if(head->next==NULL )
    {
        head=NULL;
        free(head);
    }
    else
    {
        ptr=head;
        while(ptr->next!=NULL)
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
    else if(head->next==NULL)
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
        ptr->next=ptr1;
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
    while(ptr!=NULL)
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
     if(s==0)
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
        newNode->prev=NULL;
        newNode->next=NULL;
        if(head==NULL)
        {
            head=newNode;
            temp=head;
        }
        else
        {
           newNode->prev=temp;
           temp->next=newNode;
           temp=newNode;
        }
    }
    printf("Doubly Linked List :\n");
    print();
   ins_beg();
   printf("Insertion at the Beggining :\n");
   print();
   ins_las();
   printf("Insertion at the End :\n");
   print();
   ins_ran();
   printf("Insertion at the Random Position :\n");
   print();
   del_beg();
   printf("Deletion at the Beggining :\n");
   print();
   del_las();
   printf("Deletion at the End :\n");
   print();
   del_ran();
   printf("Deletion at the Random Position :\n");
   print();
   printf("Searching :\n");
   search();
}
