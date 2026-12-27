#include<stdio.h>
#include<math.h>

int FoldShiftAdd(int key,int size)
{
    int sum=0;
    while(key>0)
    {
        sum+=key%size;
        key/=size;
    }
    return sum%size;
    
}

int main() 
{
    int key,size;

    printf("Enter the key:");
    scanf("%d", &key);

    printf("Enter size of table:");
    scanf("%d",&size);

    printf("Mid square Hash of the key %d:%d",key,FoldShiftAdd(key,size));
    
}