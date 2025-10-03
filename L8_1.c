#include <stdio.h>

#define MAX_SIZE 100 


void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
}


void heapify(int arr[], int n, int i) 
{
    int smallest = i; 
    int l = 2 * i + 1; 
    int r = 2 * i + 2; 

    
    if (l < n && arr[l] < arr[smallest])
        smallest = l;

    
    if (r < n && arr[r] < arr[smallest])
        smallest = r;

 
    if (smallest != i)
    {
        swap(arr[i], arr[smallest]); 
        heapify(arr, n, smallest);
    }
}

void insertNode(int arr[], int n, int key)
{
    if (n >= MAX_SIZE) 
    {
        printf("Heap is full!\n");
        return;
    }
    arr[n] = key;
    n++; 
    int i = n - 1;

    while (i > 0 && arr[(i - 1) / 2] > arr[i])
    {
        swap(arr[i], arr[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

void deleteRoot(int arr[], int n) 
{
    if (n <= 0) 
    {
        printf("Heap is empty!\n");
        return;
    }
    if (n == 1)
    {
        n--; 
        return;
    }
    arr[0] = arr[n - 1];
    n--; 
    heapify(arr, n, 0); 
}

void printHeap(int arr[], int n) 
{
    for (int i = 0; i < n; ++i)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() 
{
    int arr[MAX_SIZE];
    int n = 0; 
    insertNode(arr, n, 10);
    insertNode(arr, n, 5);
    insertNode(arr, n, 3);
    insertNode(arr, n, 2);
    insertNode(arr, n, 4);
    insertNode(arr, n, 1);

    printf("Heap after insertions: ");
    printHeap(arr, n);
    deleteRoot(arr, n);
    printf("Heap after deleting root: ");
    printHeap(arr, n);

    return 0;
}