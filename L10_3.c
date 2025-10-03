#include<stdio.h>
void countingSort(int arr[],int size)
{
    int output[10];
    int max=arr[0];
    for(int i=1;i<size;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    int count[0];
    for(int i=0;i<=max;++i)
    {
        count[i]=0;
    }
    for(int i=0;i<size;i++)
    {
        count[arr[i]]++;
    }
    for(int i=1;i<=max;i++)
    {
        count[i]+=count[i-1];
    }
    for(int i=size-1;i>=0;i--)
    {
        output[count[arr[i]]-1]=arr[i];
        count[arr[i]]--;
    }
    for(int i=0;i<size;i++)
    {
        arr[i]=output[i];
    }
}
void printArray(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}
int main()
{
    int arr[50],n;
    printf("Enter n:\n");
    scanf("%d",&n);
    printf("Enter array elements...\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Array elements before CountingSort...\n");
    printArray(arr,n);
    printf("\nArray elements after CountingSort...\n");
    countingSort(arr,n);
    printArray(arr,n);
}
