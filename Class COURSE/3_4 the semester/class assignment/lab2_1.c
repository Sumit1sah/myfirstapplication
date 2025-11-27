#include<stdio.h>
#include<stdlib.h>


void insert(int *arr, int *size, int insertInd, int value);
void delete(int *arr, int *size, int delInd);
int linearSearch(int *arr, int size, int element);
void traverse(int *arr, int size);

int main() {
    int *arr, size, choice, insertInd, value, delInd, element;

    printf("Enter the size of array: ");
    scanf("%d", &size);
    arr = (int *)malloc(size  * sizeof(int));
    
    printf("Enter the numbers: \n");
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    do {
        printf("\nMENU\n");
        printf("1. Insert\n2. Delete\n3. Linear Search\n4. Traverse\n5. Exit\n");
        printf("Enter option: ");
        scanf("%d", &choice);
switch(choice) {
            case 1:
                printf("Enter the position to insert the new value : ");
                scanf("%d", &insertInd);
                if (insertInd < 1 || insertInd > size + 1) {
                    printf("Invalid position\n");
                } else {
                    printf("Enter the value to insert: ");
                    scanf("%d", &value);
                    insert(arr, &size, insertInd , value);
                }
                break;

            case 2:
                printf("Enter the index to delete : ");
                scanf("%d", &delInd);
                if (delInd < 1 || delInd > size) {
                    printf("Invalid index\n");
                } else {
                    delete(arr, &size, delInd );
                }
                break;

            case 3:
                printf("Enter the element you want to search: ");
                scanf("%d", &element);
 int index = linearSearch(arr, size, element);
                if (index != -1) {
                    printf("The element lies at index %d\n", index);
                } else {
                    printf("Element not found\n");
                }
                break;

            case 4:
                traverse(arr, size);
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 5);

    free(arr);
    return 0;
}

void insert(int *arr, int *size, int insertInd, int value) {
     for (int i = *size; i > insertInd; i--) {
        arr[i] = arr[i - 1];
    }
    arr[insertInd] = value;
    (*size)++;
    traverse(arr, *size);
}

void delete(int *arr, int *size, int delInd) {
    for (int i = delInd; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
    traverse(arr, *size);
}

int linearSearch(int *arr, int size, int element) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == element) {
            return i;
        }
    }
    return -1;
}

void traverse(int *arr, int size) {
    printf("The elements of the array are: ");
    for (int i = 0; i < size; i++) {
        printf("%d\t", arr[i]);
    }
   printf("\n");
}