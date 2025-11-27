#include <stdio.h>
#include <time.h>

float time_taken(clock_t start, clock_t end) {
    return (float)(end - start) / CLOCKS_PER_SEC;
}

void insertion_sort(int a[], int n) {
    for (int j = 1; j < n; j++) {
        int key = a[j];
        int i = j - 1;
        while (i >= 0 && a[i] > key) {
            a[i + 1] = a[i];
            i--;
        }
        a[i + 1] = key;
    }
}

int main() {
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int a[n], b[n], c[n];

    printf("Enter the elements for the best case array (already sorted):\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter the elements for the worst case array (reverse sorted):\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &b[i]);
    }

    printf("Enter the elements for the average case array (random order):\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &c[i]);
    }

    clock_t start_best = clock();
    insertion_sort(a, n);
    clock_t end_best = clock();
    printf("Time taken for best case: %.6f seconds\n", time_taken(start_best, end_best));

    clock_t start_worst = clock();
    insertion_sort(b, n);
    clock_t end_worst = clock();
    printf("Time taken for worst case: %.6f seconds\n", time_taken(start_worst, end_worst));

    clock_t start_avg = clock();
    insertion_sort(c, n);
    clock_t end_avg = clock();
    printf("Time taken for average case: %.6f seconds\n", time_taken(start_avg, end_avg));

    return 0;
}
