
#include <stdio.h>
#include <stdlib.h>

#define Max 100

typedef struct {
    int src;
    int dest;
    int weight;
} Edge;

int find(int parent[], int vertex) {
    if (parent[vertex] != vertex) {
        parent[vertex] = find(parent, parent[vertex]);
    }

    return parent[vertex];
}

void unionset(int parent[], int u, int v) {
    int rootU = find(parent, u);
    int rootV = find(parent, v);

    if (rootU == rootV) {
        return;
    }

    parent[rootU] = rootV;
}

int compare(const void *a, const void *b) {
    Edge *e1 = (Edge *)a;
    Edge *e2 = (Edge *)b;

    if (e1->weight < e2->weight)
        return -1;

    if (e1->weight > e2->weight)
        return 1;

    return 0;
}

void krushkal(Edge edges[], int V, int E) {
    int parent[Max];
    int total_cost = 0;
    int count = 0;

    for (int i = 0; i < V; i++) {
        parent[i] = i;
    }

    qsort(edges, E, sizeof(Edge), compare);

    printf("\nMinimum Spanning Tree:\n");

    for (int i = 0; i < E && count < V - 1; i++) {
        int u = edges[i].src;
        int v = edges[i].dest;

        if (find(parent, u) != find(parent, v)) {
            unionset(parent, u, v);

            printf("%d -- %d : %d\n",
                   u, v, edges[i].weight);

            total_cost += edges[i].weight;
            count++;
        }
    }

    if (count != V - 1) {
        printf("\nMST doesn't exist or graph is disconnected.\n");
    } else {
        printf("\nMinimum cost = %d\n", total_cost);
    }
}

int main() {
    int V, E;

    printf("Enter number of vertices: ");
    scanf("%d", &V);

    printf("Enter number of edges: ");
    scanf("%d", &E);

    if (V <= 0 || V > Max || E < 0) {
        printf("Enter valid graph dimensions.\n");
        return 1;
    }

    Edge *edges = malloc(E * sizeof(Edge));

    if (E > 0 && edges == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("\nEnter edges (source destination weight):\n");

    for (int i = 0; i < E; i++) {
        scanf("%d %d %d",
              &edges[i].src,
              &edges[i].dest,
              &edges[i].weight);

        if (edges[i].src < 0 || edges[i].src >= V ||
            edges[i].dest < 0 || edges[i].dest >= V) {

            printf("Invalid vertex number.\n");
            free(edges);
            return 1;
        }
    }

    krushkal(edges, V, E);

    free(edges);

    return 0;
}
