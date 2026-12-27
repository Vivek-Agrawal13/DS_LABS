#include<stdio.h>
#include<stdlib.h>
int *create_array(int size)
{
    int *arr = (int*)malloc(size * sizeof(int));
    printf("Enter elements of the array:\n");
    for(int i=1;i<=size;i++)
    {
        scanf("%d",&arr[i]);
    }
    return arr;
}

void InsertionSort(int arr[],int size)
{
    int key;
    for(int j=2;j<=size;j++)
    {
        key=arr[j];
        int i=j-1;
        while(i>0 && arr[i]>key)
        {
            arr[i+1]=arr[i];
            i=i-1;
        }
        arr[i+1]=key;

    }
}
int main()
{
    int m;
    printf("enter size of array:");
    scanf("%d",&m);
    int *a=create_array(m);

    InsertionSort(a,m);
    printf("Sorted array is:\n");
    for(int i=1;i<=m;i++)
    {
        printf("%d ",a[i]);
    }

    
}