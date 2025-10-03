#include<stdio.h>
#define MAX 10
int Q[MAX];
int front=-1;
int rear=-1;
int n;
int Overflow()
{
  if(rear==n-1) return 1;
  else return 0;

}
int Underflow()
{
  if(rear==-1 && front==-1) return 1;
  else return 0;
}
void print()
{
 for(int i=front;i<=rear;i++)
  {
    printf(" %d",Q[i]);
  }
  printf("\n");
}
void enqueue()
{
  int val;
  scanf("%d",&val);
  int x=Overflow();
  if(rear==n-1) printf("Overflow\n");
  else
  {
    if(rear==-1 && front==-1)
    {
      rear=0;
      front=0;
      Q[rear]=val;
    }
    else
    {
      rear=rear+1;
      Q[rear]=val;
    }
  }
}
void dequeue()
{
   int x=Underflow();
   if(x==1) printf("Underflow\n");
   else{
      if(front==rear)
      {
          front=-1;
          rear=-1;
      }
      else{
        front=front+1;
      }
   }

}
int main()
{
  printf("Enter the no of nodes :\n");
  scanf("%d",&n);
  printf("Enter the elements :\n");
  for(int i=0;i<n;i++)
  {
    enqueue();
  }
  print();
  dequeue();
  printf("Queue after Dequeue :\n");
  print();
}