#include <stdio.h>
#include <time.h>
#include <math.h>

// Swap function
void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

// Heapify function
void heapify(int a[], int n, int i) {
    int l = 2*i + 1;
    int r = 2*i + 2;
    int largest = i;

    if (l < n && a[l] > a[largest])
        largest = l;
    if (r < n && a[r] > a[largest])
        largest = r;

    if (largest != i) {
        swap(&a[i], &a[largest]);
        heapify(a, n, largest);
    }
}

// Build Max Heap
void buildMaxHeap(int a[], int n) {
    for (int i = n/2 - 1; i >= 0; i--) {
        heapify(a, n, i);
    }
}

// Print heap as tree (level by level)
void printHeapTree(int a[], int n) {
    int level = 0;
    int count = 0;

    printf("\nHeap represented as tree:\n");

    for (int i = 0; i < n; i++) {
        if (i == (1 << level) - 1) { // new level starts at indices 0,1,3,7,15...
            printf("\nLevel %d: ", level);
            level++;
        }
        printf("%d ", a[i]);
        count++;
    }
    printf("\n");
}

// Heap Sort
void heapSort(int a[], int n) {
    buildMaxHeap(a, n);

    // Print heap tree before sorting
    printHeapTree(a, n);

    for (int i = n-1; i > 0; i--) {
        swap(&a[0], &a[i]);
        heapify(a, i, 0);
    }
}

int main() {
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    clock_t start, end;
    double cpu_time_used;

    start = clock();
    heapSort(a, n);
    end = clock();

    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\nSorted array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    printf("Time taken: %f seconds\n", cpu_time_used);

    return 0;
}
