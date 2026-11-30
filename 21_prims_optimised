
#include <stdio.h>

#define MAX 20
#define INF 99999

struct Edge {
    int dest, weight;
    int next;
};

struct HeapNode {
    int vertex, weight, parent;
};

struct Edge graph[200];
int head[MAX], edgeCount = 0;

struct HeapNode heap[1000];
int heapSize = 0;

void addEdge(int u, int v, int w) {
    graph[edgeCount].dest = v;
    graph[edgeCount].weight = w;
    graph[edgeCount].next = head[u];
    head[u] = edgeCount++;
}

void insert(int vertex, int weight, int parent) {
    int i = heapSize++;

    heap[i].vertex = vertex;
    heap[i].weight = weight;
    heap[i].parent = parent;

    while(i > 0) {
        int p = (i - 1) / 2;

        if(heap[p].weight <= heap[i].weight)
            break;

        struct HeapNode temp = heap[i];
        heap[i] = heap[p];
        heap[p] = temp;

        i = p;
    }
}

struct HeapNode extractMin() {
    struct HeapNode min = heap[0];

    heap[0] = heap[--heapSize];

    int i = 0;

    while(1) {
        int left = 2*i + 1;
        int right = 2*i + 2;
        int smallest = i;

        if(left < heapSize &&
           heap[left].weight < heap[smallest].weight)
            smallest = left;

        if(right < heapSize &&
           heap[right].weight < heap[smallest].weight)
            smallest = right;

        if(smallest == i)
            break;

        struct HeapNode temp = heap[i];
        heap[i] = heap[smallest];
        heap[smallest] = temp;

        i = smallest;
    }

    return min;
}

int main() {
    int V, E;
    int visited[MAX] = {0};
    int totalCost = 0, count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &V);

    printf("Enter number of edges: ");
    scanf("%d", &E);

    if(V < 1 || V > MAX || E < 0 || E > 100) {
        printf("Invalid input");
        return 0;
    }

    for(int i = 0; i < V; i++)
        head[i] = -1;

    printf("Enter edges (source destination weight):\n");

    for(int i = 0; i < E; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);

        if(u < 0 || u >= V || v < 0 || v >= V || w < 0) {
            printf("Invalid edge");
            return 0;
        }

        addEdge(u, v, w);
        addEdge(v, u, w);
    }

    insert(0, 0, -1);

    printf("\nEdges in Minimum Spanning Tree:\n");

    while(heapSize > 0 && count < V) {
        struct HeapNode current = extractMin();

        int u = current.vertex;

        if(visited[u])
            continue;

        visited[u] = 1;
        count++;

        if(current.parent != -1) {
            printf("%d - %d : %d\n",
                   current.parent, u, current.weight);

            totalCost += current.weight;
        }

        for(int i = head[u]; i != -1; i = graph[i].next) {
            int v = graph[i].dest;
            int w = graph[i].weight;

            if(!visited[v])
                insert(v, w, u);
        }
    }

    if(count != V)
        printf("MST does not exist. Graph is disconnected.\n");
    else
        printf("Minimum cost = %d\n", totalCost);

    return 0;
}
