#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTICES 100 


typedef struct Node
{
    int vertex;
    struct Node* next;
} Node;


typedef struct Graph
{
    Node* adjList[MAX_VERTICES];
    int numVertices;
} Graph;


Graph* createGraph(int vertices) {
    Graph* graph = (Graph*)malloc(sizeof(Graph));
    graph->numVertices = vertices;

    for (int i = 0; i < vertices; i++) {
        graph->adjList[i] = NULL;
    }
    return graph;
}


void addEdge(Graph* graph, int src, int dest)
{
    
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->vertex = dest;
    newNode->next = graph->adjList[src];
    graph->adjList[src] = newNode;
    
    newNode = (Node*)malloc(sizeof(Node));
    newNode->vertex = src;
    newNode->next = graph->adjList[dest];
    graph->adjList[dest] = newNode;
}

void BFS(Graph* graph, int startVertex)
{
    int visited[MAX_VERTICES] = {0}; 
    int queue[MAX_VERTICES]; 
    int front = -1, rear = -1;

    visited[startVertex] = 1;
    queue[++rear] = startVertex;

    printf("BFS Traversal: ");

    while (front != rear) 
    {
        front++;
        int currentVertex = queue[front];
        printf("%d ", currentVertex);

       
        Node* temp = graph->adjList[currentVertex];
        while (temp) 
        {
            int adjVertex = temp->vertex;
            if (!visited[adjVertex]) 
            {
                visited[adjVertex] = 1;
                queue[++rear] = adjVertex; 
            }
            temp = temp->next;
        }
    }
    printf("\n");
}


int main() 
{
    Graph* graph = createGraph(6);
    addEdge(graph, 0, 1);
    addEdge(graph, 0, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 1, 4);
    addEdge(graph, 2, 5);

    BFS(graph, 0);

    return 0;
}