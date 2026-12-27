#include<stdio.h>
#include<stdlib.h>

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
int HashTable[1000];

int Max_distance(int arr[],int n)
{
    int max_dist=0;

    for(int i=0;i<1000;i++)
    {
        HashTable[i]=-1;
    }

    for(int i=0;i<n;i++)
    {
        if(HashTable[arr[i]]==-1)
        {
            HashTable[arr[i]]=i;
        }
        else
        {
            int dist=i-HashTable[arr[i]];
            if(dist > max_dist)
            {
                max_dist = dist;
            }
        }
    }

    return max_dist;
}
int main()
{
    int m;
    printf("enter size of array:");
    scanf("%d",&m);
    int *a=create_array(m);

    if(Max_distance(a,m))
    {
    printf("The Maximum distance between two occurences of any element is %d",Max_distance(a,m));
    }
    else
    {
        printf("All elements have single occurence");
    }
}