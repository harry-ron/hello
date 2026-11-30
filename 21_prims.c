#include <stdio.h>

#define INF 99999

int main() {
    int n, cost[20][20];
    int visited[20] = {0};
    int edges = 0, totalCost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if(n < 1 || n > 20) {
        printf("Invalid number of vertices");
        return 0;
    }

    printf("Enter adjacency matrix:\n");
    printf("Enter 0 for no edge (0 for diagonal always).\n");

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);

            if(i != j && cost[i][j] < 0) {
                printf("Negative weights are not allowed");
                return 0;
            }
        }
    }

    visited[0] = 1;

    printf("\nEdges in Minimum Spanning Tree:\n");

    while(edges < n-1) {
        int min = INF;
        int u = -1, v = -1;

        for(int i = 0; i < n; i++) {
            if(visited[i]) {
                for(int j = 0; j < n; j++) {
                    if(!visited[j] && cost[i][j] != 0 &&
                       cost[i][j] < min) {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if(u == -1) {
            printf("MST does not exist. Graph is disconnected.\n");
            return 0;
        }

        printf("%d - %d : %d\n", u, v, min);

        visited[v] = 1;
        totalCost += min;
        edges++;
    }

    printf("Minimum cost = %d\n", totalCost);

    return 0;
}

//input - 4 vertices, in matrix input always keep diagonal 0, rest anything- 4x4 matrix