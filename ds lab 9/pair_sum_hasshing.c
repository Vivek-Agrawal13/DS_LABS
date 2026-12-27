#include<stdio.h>
#include<stdlib.h>
#define MAX 1000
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
int HashTable[1000]={0};

int Count_pair_sum(int arr[],int n,int target)
{
    int count=0;

    for(int i=0;i<n;i++)
    {
        int x=arr[i];
        int complement=target-x;

        if(complement >= 0 && complement < MAX)
        {
            count += HashTable[complement];
        }

        if(x >= 0 && x < MAX)
        {
            HashTable[x]++;
        }
    }
    return count;
}
int main()
{
    int m,target_sum;
    printf("enter size of array:");
    scanf("%d",&m);
    int *a=create_array(m);
    printf("Enter the target sum:");
    scanf("%d",&target_sum);

    printf("Number of pairs with sum %d: %d\n", target_sum, Count_pair_sum(a, m, target_sum));
}