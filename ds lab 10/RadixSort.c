#include<stdio.h>
void countingSort(int arr[], int n, int exp) {
    int output[n];
    int count[10] = {0};

    // Count occurrences
    for(int i = 0; i < n; i++)
        count[(arr[i] / exp) % 10]++;

    // Prefix sum
    for(int i = 1; i < 10; i++)
        count[i] += count[i - 1];

    // Build output (right to left for stability)
    for(int i = n - 1; i >= 0; i--) {
        int digit = (arr[i] / exp) % 10;
        output[count[digit] - 1] = arr[i];
        count[digit]--;
    }

    // Copy back
    for(int i = 0; i < n; i++)
        arr[i] = output[i];
}

void radixSort(int arr[], int n, int digits) {
    int exp = 1;

    for(int i = 0; i < digits; i++) {
        countingSort(arr, n, exp);
        exp *= 10;
    }
}
int main()
{
    int d,n;
    printf("Enter no of digits in each numbers:");
    scanf("%d",&d);
    printf("Enter no of elements in an array:");
    scanf("%d",&n);

    int arr[n];
    printf("Enter the array elements:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    radixSort(arr,n,d);

    printf("Sorted array:\n");
    for(int i=0;i<n;i++)    {
        printf("%d ",arr[i]);
    }
    printf("\n");

}