#include <stdio.h>

#define MAX 30

int parent[MAX];
int find(int i) {
    while (parent[i] != i)
        i = parent[i];
    return i;
}
void union_set(int i, int j) {
    int a = find(i);
    int b = find(j);
    parent[a] = b;
}

void kruskalMST(int n, int cost[MAX][MAX]) {
    int mincost = 0; 
    int edges = 0;   

    
    for (int i = 0; i < n; i++)
        parent[i] = i;

    printf("\nEdges in MST:\n");

    while (edges < n - 1) {
        int min = 9999, u = -1, v = -1;

        
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (cost[i][j] < min && find(i) != find(j)) {
                    min = cost[i][j];
                    u = i;
                    v = j;
                }
            }
        }

        
        if (u != -1 && v != -1) {
            union_set(u, v);
            printf("%d --> %d = %d\n", u, v, min);
            mincost += min;
            edges++;
        } else {
            break;
        }

        cost[u][v] = cost[v][u] = 9999; 
    }

    printf("\nMinimum Cost of Spanning Tree = %d\n", mincost);
}

int main() {
    int n;
    int cost[MAX][MAX];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost adjacency matrix (9999 for no edge):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &cost[i][j]);

    kruskalMST(n, cost);

    return 0;
}
