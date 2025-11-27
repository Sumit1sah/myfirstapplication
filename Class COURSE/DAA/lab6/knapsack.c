#include <stdio.h>
struct ITEM {
    int item_id;
    float item_profit;
    float item_weight;
    float profit_weight_ratio;
};
void heapify(struct ITEM items[], int n, int i) {
    int largest = i; 
    int left = 2 * i + 1; 
    int right = 2 * i + 2; 
    if (left < n && items[left].profit_weight_ratio > items[largest].profit_weight_ratio)
        largest = left;
    if (right < n && items[right].profit_weight_ratio > items[largest].profit_weight_ratio)
        largest = right;
    if (largest != i) {
        struct ITEM temp = items[i];
        items[i] = items[largest];
        items[largest] = temp;
        heapify(items, n, largest);
    }
}
void heapSort(struct ITEM items[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(items, n, i);
    for (int i = n - 1; i >= 0; i--) {
        struct ITEM temp = items[0];
        items[0] = items[i];
        items[i] = temp;
        heapify(items, i, 0);
    }
    for (int i = 0; i < n / 2; i++) {
        struct ITEM temp = items[i];
        items[i] = items[n - i - 1];
        items[n - i - 1] = temp;
    }
}

int main() {
    int n;
    float capacity;

    printf("Enter the number of items: ");
    scanf("%d", &n);

    struct ITEM items[n];

    for (int i = 0; i < n; i++) {
        items[i].item_id = i + 1;
        printf("Enter profit and weight of item no %d: ", i + 1);
        scanf("%f %f", &items[i].item_profit, &items[i].item_weight);
        items[i].profit_weight_ratio = items[i].item_profit / items[i].item_weight;
    }

    printf("Enter the capacity of knapsack: ");
    scanf("%f", &capacity);
    heapSort(items, n);

    printf("\nItems sorted by profit/weight ratio (non-increasing):\n");
    printf("Item\tProfit\tWeight\tRatio\n");
    for (int i = 0; i < n; i++)
        printf("%d\t%.2f\t%.2f\t%.2f\n", items[i].item_id, items[i].item_profit, items[i].item_weight, items[i].profit_weight_ratio);

    float totalProfit = 0, remaining = capacity;

    printf("\nItems included in knapsack:\n");
    for (int i = 0; i < n; i++) {
        if (items[i].item_weight <= remaining) {
            printf("Item %d taken completely.\n", items[i].item_id);
            totalProfit += items[i].item_profit;
            remaining -= items[i].item_weight;
        } else {
            float fraction = remaining / items[i].item_weight;
            totalProfit += items[i].item_profit * fraction;
            printf("Item %d taken %.2f fraction.\n", items[i].item_id, fraction);
            break;
        }
    }

    printf("\nMaximum Profit = %.4f\n", totalProfit);
    return 0;
}
