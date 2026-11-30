#include <stdio.h>

int n, m;
int graph[10][10];
int color[10];
int solutions = 0;

int isSafe(int vertex, int c) {
    for(int i = 0; i < n; i++) {
        if(graph[vertex][i] == 1 && color[i] == c) {
            return 0;
        }
    }

    return 1;
}

void graphColoring(int vertex) {
    if(vertex == n) {
        solutions++;

        printf("\nSolution %d:\n", solutions);

        for(int i = 0; i < n; i++) {
            printf("Vertex %d = Color %d\n", i, color[i]);
        }

        return;
    }

    for(int c = 1; c <= m; c++) {
        if(isSafe(vertex, c)) {
            color[vertex] = c;

            graphColoring(vertex + 1);

            color[vertex] = 0;
        }
    }
}

int main() {
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if(n < 1 || n > 10) {
        printf("Invalid number of vertices");
        return 0;
    }

    printf("Enter adjacency matrix:\n");

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter number of colors: ");
    scanf("%d", &m);

    if(m < 1 || m > 10) {
        printf("Invalid number of colors");
        return 0;
    }

    graphColoring(0);

    if(solutions == 0)
        printf("\nNo valid coloring exists.\n");
    else
        printf("\nTotal solutions = %d\n", solutions);

    return 0;
}

//input- vertices:4
//matrix- 0101, 1010, 0101, 1010, 2 colors