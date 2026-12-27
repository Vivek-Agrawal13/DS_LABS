#include<stdio.h>
#include<stdlib.h>

#define N 5

int queue[N];
int front = -1;
int rear = -1;
int arr_size=0;
void Enqueue(int x)
{
    // Check if queue is full
    if ((rear + 1) % N == front)
    {
        printf("Queue is Full\n");
        return;
    }

    // If queue is empty
    if (front == -1)
    {
        front = rear = 0;
        
    }
    else
    {
        rear = (rear + 1) % N;
    }

    queue[rear] = x;
    arr_size++;


}
void Dequeue()
{
    
    if(arr_size==0)
    {
        return;
    }

    front=(front+1)%N;
    arr_size--;
}

int main()
{
    for(int i=0;i<5;i++)
    {
        int x;
        printf("Enter element to be pushed: ");
        scanf("%d",&x);
        Enqueue(x);
    }
    printf("Queue elements:\n");
    for(int i=front; i!=rear; i=(i+1)%N)
    {
        printf("%d => ", queue[i]);
    }
    printf("%d\n", queue[rear]);

    Dequeue();

    Enqueue(6);
    

    printf("After Dequeue:\n");
    for(int i=front; i!=rear; i=(i+1)%N)
    {
        printf("%d => ", queue[i]);
    }
    printf("%d\n", queue[rear]);

    
}