#include <stdio.h>
#include <stdlib.h>
int *create_array(int size)
{
    int *arr = (int *)malloc(size * sizeof(int));
    printf("Enter elements of the array:\n");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    return arr;
}
void BubbleSort(int arr[], int size)
{
    int temp = 0;
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
int main()
{
    int m;
    printf("Enter size of array:");
    scanf("%d", &m);
    int *a = create_array(m);

    BubbleSort(a, m);
    printf("Sorted array is:\n");
    for (int i = 0; i < m; i++)
    {
        printf("%d ", a[i]);
    }
}