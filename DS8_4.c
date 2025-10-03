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


Graph* createGraph(int vertices) 
{
    Graph* graph = (Graph*)malloc(sizeof(Graph));
    graph->numVertices = vertices;

    for (int i = 0; i < vertices; i++)
    {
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


void DFSUtil(Graph* graph, int vertex, int visited[])
{
    visited[vertex] = 1; 
    printf("%d ", vertex); 
    Node* temp = graph->adjList[vertex];
    while (temp)
    {
        int adjVertex = temp->vertex;
        if (!visited[adjVertex])
        {
            DFSUtil(graph, adjVertex, visited);
        }
        temp = temp->next;
    }
}


void DFS(Graph* graph, int startVertex)
{
    int visited[MAX_VERTICES] = {0}; 
    printf("DFS Traversal: ");
    DFSUtil(graph, startVertex, visited);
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

    DFS(graph, 0);

    return 0;
}