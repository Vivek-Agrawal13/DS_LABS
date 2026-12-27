#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int *create_array(int size)
{
    int *arr = (int *)malloc((size + 1) * sizeof(int));

    printf("Enter elements of the array:\n");
    for (int i = 1; i <= size; i++)
    {
        scanf("%d", &arr[i]);
    }
    return arr;
}

void Merge(int arr[], int p, int q, int r)
{
    int n1 = q - p + 1;
    int n2 = r - q;

    int *L = (int *)malloc((n1 + 2) * sizeof(int));
    int *R = (int *)malloc((n2 + 2) * sizeof(int));

    // Copy data
    for (int i = 1; i <= n1; i++)
        L[i] = arr[p + i - 1];

    for (int j = 1; j <= n2; j++)
        R[j] = arr[q + j];

    // Sentinel values
    L[n1 + 1] = INT_MAX;
    R[n2 + 1] = INT_MAX;

    int i = 1, j = 1;

    for (int k = p; k <= r; k++)
    {
        if (L[i] <= R[j])
        {
            arr[k] = L[i];
            i++;
        }
        else
        {
            arr[k] = R[j];
            j++;
        }
    }

    free(L);
    free(R);
}

void MergeSort(int arr[], int p, int r)
{
    if (p < r)
    {
        int q = (p + r) / 2;
        MergeSort(arr, p, q);
        MergeSort(arr, q + 1, r);
        Merge(arr, p, q, r);
    }
}

int main()
{
    int m;
    printf("Enter size of array: ");
    scanf("%d", &m);

    int *a = create_array(m);

    MergeSort(a, 1, m);

    printf("Sorted array is:\n");
    for (int i = 1; i <= m; i++)
    {
        printf("%d ", a[i]);
    }

}