#include <stdio.h>

void merge(int A[], int l, int mid, int h) {
    int i = l;
    int j = mid + 1;
    int k = 0;
    int b[h - l + 1];
    while (i <= mid && j <= h) {
        if (A[i] <= A[j])
            b[k++] = A[i++];
        else
            b[k++] = A[j++];
    }
    while (i <= mid)
        b[k++] = A[i++];
    while (j <= h)
        b[k++] = A[j++];
    for (i = l, k = 0; i <= h; i++, k++)
        A[i] = b[k];
}

void mergesort(int A[], int l, int h) {
    if (l < h) {
        int mid = (l + h) /2;
        mergesort(A, l, mid);
        mergesort(A, mid + 1, h);
        merge(A, l, mid, h);
    }
}

int main() {
    int  n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int A[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &A[i]);

    mergesort(A, 0, n - 1);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", A[i]);
    printf("\n");

    return 0;
}
