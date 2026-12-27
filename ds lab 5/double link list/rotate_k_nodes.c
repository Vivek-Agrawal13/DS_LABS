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
struct node * reverse_list(struct node *head)
{
    struct node *current=head;
    struct node *temp=NULL;
    while(current!=NULL)
    {
        temp=current->prev;
        current->prev=current->next;
        current->next=temp;

        current=current->prev;
        
    }
    if(temp!=NULL)
    {
        head=temp->prev;
    }
    return head;
}
struct node *rotatek_nodes(struct node *head,int k)
{
    struct node *current=head;
    int i=1;
    while(i<k)
    {
        current=current->next;
        i++;
    }
    struct node *kth_node=current;
    struct node *kthplus1_node=current->next;

    kth_node->next=NULL;
    kthplus1_node->prev=NULL;

    struct node *head1=reverse_list(head);
    struct node *tail1=head1;
    if(tail1->next!=NULL)
    {
        tail1=tail1->next;
    }
    struct node *head2=reverse_list(kthplus1_node);
    tail1->next=head2;
    head2->prev=tail1;

    struct node *finalhead=reverse_list(head1);

    return finalhead;
}
void display_list(struct node *head)
{
    struct node *temp = head;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    printf("Enter the number of nodes in link list:");
    int n,pos;
    scanf("%d",&n);
    struct node *head=create_list(n);
    printf("The doubly link list is:\n");
    display_list(head);
    printf("Enter the position to rotate:");
    scanf("%d",&pos);
    struct node *new_head=rotatek_nodes(head,pos);
    printf("The double link list after rotation is\n ");
    display_list(new_head);
    
    

    

}
