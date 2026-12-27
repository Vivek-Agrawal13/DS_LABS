#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
    int priority;
};

struct node* front=NULL;
struct node* rear=NULL;
void peek_priority(struct node *new_node);
void Enqueue(int x,int p)
{
    struct node *new_node=malloc(sizeof(struct node));
    
    if(new_node==NULL)
    {
        printf("Node not created");
        return;
    }
    else{
        new_node->data=x;
        new_node->priority=p;
        new_node->next=NULL;

        peek_priority(new_node);

    }
    if(new_node->next == NULL)
    {
        rear = new_node;
    }
}

void peek_priority(struct node *new_node)
{
    if(front==NULL && rear==NULL)
        {
            front=rear=new_node;
            return;
        }
        else{

            if(new_node->priority<front->priority)
            {
                new_node->next=front;
                front=new_node;
                return;
            }

            struct node *ptr=front;
            while(ptr->next!=NULL && ptr->next->priority<=new_node->priority)
            {
                ptr=ptr->next;
            }
            new_node->next = ptr->next;
            ptr->next = new_node;
        }
        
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

int main()
{
    int n;
    printf("Enter number of elements of queue:");
    scanf("%d",&n);
    int node[n],priority;
    for(int i=0;i<n;i++)
    {
        printf("Enter element to be pushed and it's priority:");
        scanf("%d %d",&node[i],&priority);
        Enqueue(node[i],priority);
    }
    printf("The elements of the queue popped out of priority queue\n");
    while(front!=NULL)
    {
        printf("%d ",Dequeue());
        
    }
    
    //IsEmpty();
}


