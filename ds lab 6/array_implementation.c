#include <stdio.h>
#include <stdlib.h>
int top = -1;
void push(int x, int arr[])
{

    top++;
    arr[top] = x;
}
void IsFull(int n)
{
    if (top == n - 1)
    {
        printf("The stack is Full\n");
    }
    else
    {
        printf("The stack is Not full\n");
    }
}
int pop(int arr[])
{
    int y;

    y = arr[top];
    top--;
    return y;
}
void IsEmpty()
{
    if (top == -1)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        printf("Stack is not empty\n");
    }
}
int main()
{
    int n;
    printf("Enter the size of array:");
    scanf("%d", &n);
    int array[n];
    push(10, array);
    push(30, array);
    push(40, array);
    printf("The element is pushed\n");
    printf("The element is pushed\n");
    printf("The element is pushed\n");
    IsFull(n);
    while(top!=-1)
    {
    printf("The element popped is %d\n",pop(array));
    }
    IsEmpty();
}