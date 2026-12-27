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


int *Check_intersection(int arr1[],int arr2[],int m,int n,int *size)
{
    int *int_arr = (int*)malloc(10* sizeof(int));
    int ind=0;
    for(int i=0;i<m;i++)
    {
        insert(arr1[i]);
    }
    for(int i=0;i<n;i++)
    {
        
            int indeX=hash(arr2[i]);
            if(HashTable[indeX]==arr2[i])
        {
             int_arr[ind++]=HashTable[indeX];
              HashTable[indeX]=0; 
        }
           
    }
    *size=ind;
    return int_arr;
    
}

int main()
{
    int m,n,size;
    printf("enter size of array 1 and 2 ");
    scanf("%d%d",&m,&n);
    int *a=create_array(m);
    int *b=create_array(n);

    int *Ouput_Arr=Check_intersection(a,b,m,n,&size);
    printf("Intersection of A and B is:\n");
    for(int i=0;i<size;i++)
    {
        printf("%d ",Ouput_Arr[i]);
    }


}