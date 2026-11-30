
#include <stdio.h>

struct Edge {
    int src, dest, weight;
};

int parent[20];

int find(int v) {
    if(parent[v] == v)
        return v;

    return parent[v] = find(parent[v]);
}

void unionSet(int a, int b) {
    int rootA = find(a);
    int rootB = find(b);

    parent[rootA] = rootB;
}

int main() {
    int V, E;
    struct Edge edges[100];
    int totalCost = 0, count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &V);

    printf("Enter number of edges: ");
    scanf("%d", &E);

    if(V < 1 || V > 20 || E < 0 || E > 100) {
        printf("Invalid input");
        return 0;
    }

    printf("Enter edges (source, destination, weight):\n");

    for(int i = 0; i < E; i++) {
        scanf("%d %d %d",
              &edges[i].src,
              &edges[i].dest,
              &edges[i].weight);

        if(edges[i].src < 0 || edges[i].src >= V ||
           edges[i].dest < 0 || edges[i].dest >= V) {
            printf("Invalid vertex");
            return 0;
        }
    }

    // Sort edges by weight
    for(int i = 0; i < E-1; i++) {
        for(int j = i+1; j < E; j++) {
            if(edges[i].weight > edges[j].weight) {
                struct Edge temp = edges[i];
                edges[i] = edges[j];
                edges[j] = temp;
            }
        }
    }

    // Initialize parent array
    for(int i = 0; i < V; i++)
        parent[i] = i;

    printf("\nEdges in Minimum Spanning Tree:\n");

    for(int i = 0; i < E && count < V-1; i++) {
        int u = edges[i].src;
        int v = edges[i].dest;

        if(find(u) != find(v)) {
            printf("%d - %d : %d\n",
                   u, v, edges[i].weight);

            totalCost += edges[i].weight;
            unionSet(u, v);
            count++;
        }
    }

    if(count != V-1) {
        printf("MST does not exist. Graph is disconnected.\n");
    }
    else {
        printf("Minimum cost = %d\n", totalCost);
    }

    return 0;
}
// input- eg 4 v, 5 edges => 5 times do this :-
//enter source, dest, weight - 0 1 10 (0=src, 1= dest, 10 = weight)