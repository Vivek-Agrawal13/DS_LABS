#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};
struct node *create_list(int n)
{
    struct node *head = NULL, *tail = NULL;
    int i = 0, data;
    while (i < n)
    {
        struct node *new_node = malloc(sizeof(struct node));
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &data);
        new_node->data = data;
        new_node->next = NULL;
        new_node->prev=NULL;

        if (head == NULL)
        {
            head = new_node;
            tail = new_node;
        }
        else
        {
            tail->next = new_node;
            new_node->prev=tail;
            tail = new_node;
        }
        i++;
    }
    return head;
}

void find_pair(struct node *head,int s)
{
    struct node *current=head;
    while(current->next!=NULL)
    {
        current=current->next;
    }
    struct node *tail=current;
    current=head;
    while(current->data<tail->data)
    {
    if((current->data+tail->data)>s)
    {
        tail=tail->prev;
        
    }
    else if((current->data+tail->data)<s)
    {
        current=current->next;
        
    }
    else
    {
        printf("(%d,%d)\t",current->data,tail->data);
        current=current->next;
        tail=tail->prev;
    }
}
}
int main()
{
    printf("Enter the number of nodes in link list:");
    int sum,n;
    scanf("%d",&n);
    struct node *head=create_list(n);
    printf("Enter the value of sum:");
    scanf("%d",&sum);
    printf("Pairs with given sum:\n");
    find_pair(head,sum);
    

}