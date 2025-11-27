#include <stdio.h>
#include <stdlib.h>
#define INF 9999
#define MAX 20

int main() {
    int n, start;
    int cost[MAX][MAX], visited[MAX] = {0};
    int i, j, ne = 1, min, a, b, u, v, total = 0;
    int T[MAX][MAX] = {0}; 

    FILE *fp = fopen("inUnAdjMat.dat", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    printf("Enter the Number of Vertices: ");
    scanf("%d", &n);
    printf("Enter the Starting Vertex: ");
    scanf("%d", &start);

    printf("\nCost Adjacency Matrix from file:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            fscanf(fp, "%d", &cost[i][j]);
            if (cost[i][j] == 0)
                cost[i][j] = INF;
            printf("%3d ", (cost[i][j] == INF) ? 0 : cost[i][j]);
        }
        printf("\n");
    }
    fclose(fp);

    visited[start - 1] = 1;

    printf("\nEdges in Minimum Spanning Tree:\n");
    while (ne < n) {
        for (i = 0, min = INF; i < n; i++)
            for (j = 0; j < n; j++)
                if (cost[i][j] < min)
                    if (visited[i] != 0) {
                        min = cost[i][j];
                        a = u = i;
                        b = v = j;
                    }

        if (visited[u] == 0 || visited[v] == 0) {
            printf("Edge %d: (%d -> %d) cost: %d\n", ne++, u + 1, v + 1, min);
            total += min;
            visited[b] = 1;
            T[u][v] = T[v][u] = min;
        }
        cost[a][b] = cost[b][a] = INF;
    }
    printf("\nCost Adjacency Matrix of Minimum Spanning Tree:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++)
            printf("%3d ", T[i][j]);
        printf("\n");
    }

    printf("\nTotal Weight of the Spanning Tree: %d\n", total);

    return 0;
}
