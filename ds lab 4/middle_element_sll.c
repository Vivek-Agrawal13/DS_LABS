#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};

struct node* create_list(int n)
{
    struct node *head=NULL, *tail=NULL;
    int i=0,data;
    while(i<n)
    {
        struct node *new_node=malloc(sizeof(struct node));
        printf("Enter data for node %d: ",i+1);
        scanf("%d",&data);
        new_node->data=data;
        new_node->next=NULL;
        if (head == NULL) {
            head = new_node;
            tail = new_node;
        } else {
            tail->next = new_node;
            tail = new_node;
        }
        i++;
         
    }
    return head;
}
void find_middle_element(struct node *head,int n)
{
    struct node *temp=malloc(sizeof(struct node));
    temp=head;
    int e;
    if(n%2!=0)
    {
    for(int i=0;i<n/2;i++)
    {
        temp=temp->next;
    }
    printf("the middle element is %d",temp->data);
    }
    
    else
    {
        for(int i=1;i<(n/2)+1;i++)
        {
            if(i==n/2)
            {
                 e=temp->data;
            }
            temp=temp->next;
        }
        printf("The middle elements of link list are %d and %d",e,temp->data);
    }
}
int main()
{
    struct node *head=malloc(sizeof(struct node));
    printf("Enter the number of elements in link list:");
    int N;
    scanf("%d",&N);
    head = create_list(N);
    find_middle_element(head,N);
}