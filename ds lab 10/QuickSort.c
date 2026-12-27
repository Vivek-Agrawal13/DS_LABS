#include <stdio.h>
#include <stdlib.h>
int *create_array(int size)
{
    int *arr = (int *)malloc(size * sizeof(int));
    printf("Enter elements of the array:\n");
    for (int i = 1; i <=size; i++)
    {
        scanf("%d", &arr[i]);
    }
    return arr;
}

void exchange(int *a, int *b)
{
    int temp = 0;
    temp = *a;
    *a = *b;
    *b = temp;
}
int partition(int arr[], int start, int size)
{
    int x = arr[size];
    int i = start - 1;

    for (int j = start; j <= size - 1; j++)
    {
        if (arr[j] <= x)
        {
            i = i + 1;
            exchange(&arr[i], &arr[j]);
        }
    }
    exchange(&arr[i + 1], &arr[size]);
    return i + 1;
}
void QuickSort(int arr[], int start, int size)
{
    if (start < size)
    {
        int pivot = partition(arr, start, size);

        QuickSort(arr, start, pivot - 1);
        QuickSort(arr, pivot + 1, size);
    }
}

int main()
{
    int m, index;
    printf("Enter size of array:");
    scanf("%d", &m);
    
    int *a = create_array(m);

    QuickSort(a,1, m);
    printf("Sorted array is:\n");
    for (int i = 1; i <=m; i++)
    {
        printf("%d ", a[i]);
    }
}