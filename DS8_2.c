#include <stdio.h>

#define MAX_SIZE 100 

void swap(int* a, int* b) 
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapify(int arr[], int n, int i) 
{
    int largest = i; 
    int l = 2 * i + 1; 
    int r = 2 * i + 2; 

    if (l < n && arr[l] > arr[largest])
        largest = l;

    if (r < n && arr[r] > arr[largest])
        largest = r;

    if (largest != i)
    {
        swap(&arr[i], &arr[largest]); 
        heapify(arr, n, largest); 
    }
}


void insertNode(int arr[], int* n, int key) 
{
    if (*n >= MAX_SIZE) 
    {
        printf("Heap is full!\n");
        return;
    }
    arr[*n] = key; 
    (*n)++; 
    int i = *n - 1;

    while (i > 0 && arr[(i - 1) / 2] < arr[i])
    {
        swap(&arr[i], &arr[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}


void deleteRoot(int arr[], int* n)
{
    if (*n <= 0) 
    {
        printf("Heap is empty!\n");
        return;
    }
    if (*n == 1)
    {
        (*n)--;
        return;
    }
    arr[0] = arr[*n - 1];
    (*n)--; 
    heapify(arr, *n, 0); 
}

void printHeap(int arr[], int n)
{
    for (int i = 0; i < n; ++i)
        printf("%d ", arr[i]);
    printf("\n");
}


int main() {
    int arr[MAX_SIZE];
    int n = 0; 
  
    insertNode(arr, &n, 10);
    insertNode(arr, &n, 56);
    insertNode(arr, &n, 3);
    insertNode(arr, &n, 2);
    insertNode(arr, &n, 49);
    insertNode(arr, &n, 15);

    printf("Heap after insertions: ");
    printHeap(arr, n);

    deleteRoot(arr, &n);
    printf("Heap after deleting root: ");
    printHeap(arr, n);

    return 0;
}