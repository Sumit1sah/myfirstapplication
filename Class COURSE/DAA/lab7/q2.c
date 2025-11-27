#include <stdio.h>
#include <stdlib.h>

#define MAX 30

int parent[MAX];
int find(int i) {
    while (parent[i] != i)
        i = parent[i];
    return i;
}
void union_ij(int i, int j) {
    int a = find(i);
    int b = find(j);
    parent[a] = b;
}

int main() {
    int n, m;
    int u, v, w;
    int i, j;
    int ne = 1, total = 0;
    int a, b;
    int cost[MAX][3];

    FILE *fp = fopen("inUnEdgeList.dat", "r");
    if (fp == NULL) {
        printf("Error: Could not open input file!\n");
        return 1;
    }
    fscanf(fp, "%d %d", &n, &m);
    for (i = 0; i < m; i++) {
        fscanf(fp, "%d %d %d", &cost[i][0], &cost[i][1], &cost[i][2]);
    }

    fclose(fp);
    for (i = 0; i < m - 1; i++) {
        for (j = i + 1; j < m; j++) {
            if (cost[i][2] > cost[j][2]) {
                int temp0 = cost[i][0];
                int temp1 = cost[i][1];
                int temp2 = cost[i][2];
                cost[i][0] = cost[j][0];
                cost[i][1] = cost[j][1];
                cost[i][2] = cost[j][2];
                cost[j][0] = temp0;
                cost[j][1] = temp1;
                cost[j][2] = temp2;
            }
        }
    }
    for (i = 1; i <= n; i++)
        parent[i] = i;

    printf("Edge\tCost\n");

    for (i = 0; i < m; i++) {
        a = find(cost[i][0]);
        b = find(cost[i][1]);
        if (a != b) {
            printf("%d--%d\t%d\n", cost[i][0], cost[i][1], cost[i][2]);
            total += cost[i][2];
            union_ij(a, b);
            ne++;
        }
        if (ne > n - 1)
            break;
    }

    printf("\nTotal Weight of the Spanning Tree: %d\n", total);

    return 0;
}
