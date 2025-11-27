#include <stdio.h>
void operation(int arr[], int size);
int main()
{
    int size;
    printf("Enter how many numbers you want to read from file: ");
    scanf("%d", &size);
    int arr[size];
    FILE *ptr;
    ptr = fopen("1.3.txt", "r");
    if (ptr == NULL)
    {
        printf("File cannot be Opened\n");
        return 0;
    }

    for (int i = 0; i < size; i++)
    {
        fscanf(ptr, "%d", &arr[i]);
    }
    printf("The content of array is: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    operation(arr, size);
}

void operation(int arr[], int size)
{
    int count[size];
    for (int i = 0; i < size; i++)
    {
        int counts = 0;
        for (int j = i; j < size; j++)
        {
            if (arr[i] == arr[j])
            {
                counts++;
            }
        }
        count[i] = counts;
    }

    int duplicates = 0;
    int max_dup = 0;
    for (int i = 0; i < size; i++)
    {
        if (count[i] == 2)
        {
            duplicates++;
        }
        if (count[i] > max_dup)
        {
            max_dup = i;
        }
    }
    int max_dup_arr;
    printf("\nTotal number of duplicate values: %d\n", duplicates);
    printf("The most repeating element in the array: %d\n", arr[max_dup]);
}