#include <stdio.h>

int max(int x, int y) {
    if(x > y)
        return x;
    else
        return y;
}

int main() {
    int n, w;
    printf("Enter number of items: ");
    scanf("%d", &n);

    int value[20], weight[20];
    printf("Enter values of items:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &value[i]);
        
    printf("Enter weights of items:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &weight[i]);

    printf("Enter knapsack capacity: ");
    scanf("%d", &w);

    int dp[n+1][w+1];

    for(int i = 0; i <= n; i++) {
        for(int j = 0; j <= w; j++) {
            if(i == 0 || j == 0)
                dp[i][j] = 0;
            else if(weight[i-1] <= j)
                dp[i][j] = max(value[i-1] + dp[i-1][j - weight[i-1]], dp[i-1][j]);
            else
                dp[i][j] = dp[i-1][j];
        }
    }

    printf("Maximum profit = %d\n", dp[n][w]);
    return 0;
}