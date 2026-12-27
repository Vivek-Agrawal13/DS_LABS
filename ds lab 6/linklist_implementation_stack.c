#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int data;
    struct node *next;
};
struct node *top=NULL;
void push(int x)
{
    struct node *p=malloc(sizeof(struct node));
    p->data=x;
    if(p==NULL)
    {
        printf("Node not created");
    }
    p->next=top;
    top=p;
}
int pop()
{
    struct node *p;
    int y=top->data;
    p=top;
    top=top->next;
    free(p);
    return y;
}
void IsEmpty()
{
    if(top==NULL)
    {
        printf("Stack is now empty");
        
    }
    else
    {
        printf("Stack is not empty");
    }
}
int main()
{
    int n;
    printf("Enter number of nodes of link list:");
    scanf("%d",&n);
    int node[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter element to be pushed:");
        scanf("%d",&node[i]);
        push(node[i]);
    
    }
    printf("popped element:%d\n",pop());
    IsEmpty();
}
