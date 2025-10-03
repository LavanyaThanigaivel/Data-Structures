#include<stdio.h>
int main()
{
    int a[10],i,b[20],j;
    printf("Enter array elements:\n");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Horizontal:\n");
    for(i=0;i<10;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");
    printf("Reverse of the horizontal:\n");
    for (i=10-1,j=0;i>=0;i--,j++)
    {
        b[j]=a[i];
    }
    for (i=0;i<10;i++)
    {
        a[i] = b[i];
    }
    for (i=0;i<10;i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    printf("Vertical:\n");
    for(int i=0;i<10;i++)
    {
        printf("%d\n",a[i]);
    }
    printf("Diagonal:\n");
    for(i=0;i<10;i++)
    {
        for(j=0;j<i;j++)
        {
            printf(" ");
        }
        printf("%d\n",a[i]);
    }
    printf("\n");
}
