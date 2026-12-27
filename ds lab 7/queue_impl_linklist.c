#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

struct node* front=NULL;
struct node* rear=NULL;
void Enqueue(int x)
{
    struct node *new_node=malloc(sizeof(struct node));
    new_node->data=x;
    if(new_node==NULL)
    {
        printf("Node not created");
        return;
    }
    else{
        new_node->data=x;
        new_node->next=NULL;

        if(front==NULL && rear==NULL)
        {
            front=rear=new_node;
        }
        else{
        rear->next=new_node;
        rear=new_node;
        }
        
    }
}

int Front()
{
    return front->data;
}
int Dequeue()
{
    int y=front->data;
    struct node *p=front;
    if(front==rear)
    {
        front=rear=NULL;
        
    }
    else
    {
        front=front->next;  
    }
    free(p);
    return y;
}
void IsEmpty()
{
    if(front==NULL && rear==NULL)
    {
        printf("\nThe Queue is Empty");
    }
}

int main()
{
    int n;
    printf("Enter number of elements of queue:");
    scanf("%d",&n);
    int node[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter element to be pushed:");
        scanf("%d",&node[i]);
        Enqueue(node[i]);
    }
    printf("The front element of the queue is %d",Front());
    while(front!=NULL)
    {
        printf("\nDequeue element:%d",Dequeue());
        
    }
    
    IsEmpty();
}

