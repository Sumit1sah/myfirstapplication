#include<stdio.h>
void findMaxMin(int a[], int n){
    int max = a[0];
    int min = a[0];
    for(int i = 1; i < n; i++) {
        if(a[i] > max) {
            max = a[i];
        }
        if(a[i] < min) {
            min = a[i];
        }
    }
    printf("Maximum: %d\n", max);
    printf("Minimum: %d\n", min);
}
void findsecondmaxmin(int a[], int n){
    int max = a[0], smax = -1, min = a[0], smin = -1;
    for(int i = 1; i < n; i++) {
        if(a[i] > max) {
            smax = max;
            max = a[i];
        } else if(a[i] > smax && a[i] != max) {
            smax = a[i];
        }
        if(a[i] < min) {
            smin = min;
            min = a[i];
        } else if(a[i] < smin && a[i] != min) {
            smin = a[i];
        }
    }
    printf("Second Maximum: %d\n", smax);
    printf("Second Minimum: %d\n", smin);
}

int main(){
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int A[n];
    printf("Enter the elements of the array:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }
    findMaxMin(A, n);
    findsecondmaxmin(A, n);
}
