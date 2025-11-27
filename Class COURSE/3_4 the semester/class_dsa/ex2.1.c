#include <stdio.h>

#define MAX_SIZE 100

void insert_element(int arr[], int *n, int element, int position) {
    if (position < 0 || position > *n) {
        printf("Invalid position!\n");
    } else {
        for (int i = *n; i > position; i--) {
            arr[i] = arr[i - 1];
        }
        arr[position] = element;
        (*n)++;
        printf("Element %d inserted at position %d.\n", element, position);
    }
}

void delete_element(int arr[], int *n, int position) {
    if (position < 0 || position >= *n) {
        printf("Invalid position!\n");
    } else {
        printf("Element %d deleted from position %d.\n", arr[position], position);
        for (int i = position; i < *n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        (*n)--;
    }
}

void linear_search(int arr[], int n, int element) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == element) {
            printf("Element %d found at position %d.\n", element, i);
            return;
        }
    }
    printf("Element %d not found in the array.\n", element);
}

void traverse_array(int arr[], int n) {
    printf("Array elements are:\n");
    for (int i = 0; i < n; i++) {
        printf("Index %d: %d\n", i, arr[i]);
    }
}

int main() {
    int arr[MAX_SIZE];
    int n = 0;  // Initial size of the array is 0
    int choice, element, position;

    while (1) {
        printf("\nMenu:\n");
        printf("1. Insert element at a specific position\n");
        printf("2. Delete element from a specific position\n");
        printf("3. Linear search for an element\n");
        printf("4. Traverse the array\n");
        printf("5. Exit\n");
        
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Enter the element to insert: ");
                scanf("%d", &element);
                printf("Enter the position to insert the element at: ");
                scanf("%d", &position);
                insert_element(arr, &n, element, position);
                break;
                
            case 2:
                printf("Enter the position of the element to delete: ");
                scanf("%d", &position);
                delete_element(arr, &n, position);
                break;
                
            case 3:
                printf("Enter the element to search for: ");
                scanf("%d", &element);
                linear_search(arr, n, element);
                break;
                
            case 4:
                traverse_array(arr, n);
                break;
                
            case 5:
                printf("Exiting the program.\n");
                return 0;
                
            default:
                printf("Invalid choice! Please select a valid option.\n");
        }
    }

    return 0;
}
