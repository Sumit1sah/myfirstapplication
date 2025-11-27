#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int comparisons = 0;
int worst_case = 0;

void swap(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];  
    int i = (low - 1);

    for (int j = low; j < high; j++) {
        comparisons++;
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);

    int pivotPosition = i + 1;
    int leftSize = pivotPosition - low;
    int rightSize = high - pivotPosition;

    // Detect worst-case partition
    if (leftSize == 0 || rightSize == 0) {
        worst_case = 1;
    }

    return pivotPosition;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void readFile(const char *filename, int arr[], int *size) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Unable to open file %s\n", filename);
        exit(EXIT_FAILURE);
    }

    *size = 0;
    while (fscanf(file, "%d", &arr[*size]) == 1) {
        (*size)++;
    }
    fclose(file);
}

void writeFile(const char *filename, int arr[], int size) {
    FILE *file = fopen(filename, "w");
    if (file == NULL) {
        printf("Unable to open file %s\n", filename);
        exit(EXIT_FAILURE);
    }

    for (int i = 0; i < size; i++) {
        fprintf(file, "%d ", arr[i]);
    }
    fclose(file);
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
        if ((i + 1) % 20 == 0) printf("\n"); // break line every 20 numbers
    }
    printf("\n");
}

int main() {
    int choice;
    char inputFile[20], outputFile[25];
    int arr[500];
    int size;

    while (1) {
        printf("\nMAIN MENU (QUICK SORT)\n");
        printf("1. Ascending Data\n");
        printf("2. Descending Data\n");
        printf("3. Random Data\n");
        printf("4. EXIT\n");
        printf("Enter option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                strcpy(inputFile, "inAsc.txt");
                strcpy(outputFile, "outQuickAsce.dat");
                break;
            case 2:
                strcpy(inputFile, "inDesc.txt");
                strcpy(outputFile, "outQuickDesc.dat");
                break;
            case 3:
                strcpy(inputFile, "random.txt");
                strcpy(outputFile, "outQuickRand.dat");
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid option!\n");
                continue;
        }

        readFile(inputFile, arr, &size);

        printf("\nBefore Sorting: \n");
        printArray(arr, size);

        comparisons = 0;
        worst_case = 0;

        clock_t start = clock();   // start time
        quickSort(arr, 0, size - 1);
        clock_t end = clock();     // end time

        double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

        printf("\nAfter Sorting: \n");
        printArray(arr, size);

        writeFile(outputFile, arr, size);

        printf("\nNumber of Comparisons: %d\n", comparisons);
        printf("Time Taken: %f seconds\n", time_taken);

        if (worst_case) {
            printf("Scenario: Worst-case partitioning\n");
        } else {
            printf("Scenario: Best/Average-case partitioning\n");
        }
    }
    return 0;
}
