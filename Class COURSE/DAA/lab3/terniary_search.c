#include <stdio.h>
#include <time.h>

int ts(int a[], int l, int h, int key) {
    if (l <= h) {
        int mid1 = l + (h - l) / 3;
        int mid2 = h - (h - l) / 3;

        if (a[mid1] == key)
            return mid1;
        if (a[mid2] == key)
            return mid2;

        if (key < a[mid1])
            return ts(a, l, mid1 - 1, key);
        else if (key > a[mid2])
            return ts(a, mid2 + 1, h, key);
        else
            return ts(a, mid1 + 1, mid2 - 1, key);
    }
    return -1;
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

    int result = ts(a, 0, n - 1, key);
    end = clock();
    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    if (result != -1) {
        printf("Key found at index: %d\n", result);
    } else {
        printf("Key not found.\n");
    }

    printf("Time taken for ternary search: %f seconds\n", time_taken);

    return 0;
}

