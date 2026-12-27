#include<stdio.h>
#include<stdlib.h>
#define MAX 100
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
int HashTable[MAX]={0};

int hash(int key) // Hash function
 {
    return key % MAX;
}
void insert(int key) // Insert in hash table
{
    int index = hash(key);
    HashTable[index] = key;
}


void Check_subset(int arr1[],int arr2[],int m,int n)
{
    int flag=0;
    for(int i=0;i<m;i++)
    {
        insert(arr1[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(HashTable[arr2[i]]==0)
        {
            flag=1;
        }
    }
    if(flag==0)
    {
        printf("B array is the subset of A");
    }
    else
    {
        printf("B is not subset");
    }
}

int main()
{
    int m,n;
    printf("enter size of array 1 and 2 (s1>s2) ");
    scanf("%d%d",&m,&n);
    int *a=create_array(m);
    int *b=create_array(n);

    Check_subset(a,b,m,n);

    

}