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
    int n;
    scanf("%d",&n);
    struct node *head=create_list(n);
    printf("The doubly link list is:\n");
    display_list(head);
    struct node *rev_head=reverse_list(head);
    printf("\nThe doubly link list after reverse is:\n");
    display_list(rev_head);
    

}
