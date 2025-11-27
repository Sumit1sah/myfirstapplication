#include <stdio.h>
void ROTATE_RIGHT(int arr[], int p);
void EXCHANGE(int p, int q, int arr[]);

int main()
{
    int arr[] = {11, 22, 33, 44, 55, 66, 77, 88, 99};
    int size = 9;
    printf("\nBefore Rotation: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    ROTATE_RIGHT(arr, 4);
    printf("\nAfter Rotation: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
}
void ROTATE_RIGHT(int arr[], int p)
{
    if (p < 0)
    {
        return;
    }
    int temp = arr[p];
    for (int i = p; i > 0; i--)
    {
        EXCHANGE(i, i - 1, arr);
    }
    arr[0] = temp;
}
void EXCHANGE(int p, int q, int arr[])
{
    int temp = arr[p];
    arr[p] = arr[q];
    arr[q] = temp;
}
