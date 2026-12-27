#include<stdio.h>
#include<stdlib.h>
#define MarrX 100
int *create_array(int size)
{
    int *arr = (int*)malloc(size * sizeof(int));
    printf("Enter elements of the array:\n");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    return arr;
}

void SelectionSort(int arr[],int size)
{
    int min,index,temp;
    for(int i=0;i<size-1;i++)
    {
         for(int j=i+1;j<size;j++)
         {
            if(arr[i]>arr[j])
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
         }

         
    }
}
int main()
{
    int m;
    printf("enter size of array");
    scanf("%d",&m);
    int *a=create_array(m);

    SelectionSort(a,m);
    printf("Sorted array is:\n");
    for(int i=0;i<m;i++)
    {
        printf("%d ",a[i]);
    }

    
}