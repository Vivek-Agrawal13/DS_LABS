#include<stdio.h>

int Multiply_hashing(int key,float A,int size)
{
    float value=(key*A);

    float fractional=value-(int)value;

    return (int)size*fractional;
}

int main()
{
    int key,size;
    float A;
    printf("Enter the key:");
    scanf("%d",&key);
    printf("Enter the value of A:");
    scanf("%f",&A);
    printf("Enter the size of hash table:");
    scanf("%d",&size);

    printf("The hash Multiplication index of %d is:%d",key,Multiply_hashing(key,A,size));
}