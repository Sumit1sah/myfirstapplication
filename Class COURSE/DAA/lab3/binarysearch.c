#include <stdio.h>
#include <time.h>

int bsearch(int a[], int low, int high, int key) {
    int mid;
    if (low > high) {
        return -1;
    }
    mid = (low + high) / 2;

    if (key == a[mid]) {
        return mid;
    } else if (key < a[mid]) {
        return bsearch(a, low, mid - 1, key);
    } else {
        return bsearch(a, mid + 1, high, key);
    }
}

int main() {
    int n;
    printf("Enter the number of array elements: ");
    scanf("%d", &n);
    int a[n];

    printf("Enter the sorted array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int key;
    printf("Enter the key value: ");
    scanf("%d", &key);
    clock_t start, end;
    start = clock();

    int result = bsearch(a, 0, n - 1, key);
    end = clock();
    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    if (result != -1) {
        printf("Key found at index: %d\n", result);
    } else {
        printf("Key not found.\n");
    }

    printf("Time taken for binary search: %f seconds\n", time_taken);

    return 0;
}

