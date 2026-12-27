#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;

};
struct node *create_list(int n)
{
    struct node *head = NULL, *tail=NULL;
    int i = 0, data;
    while (i < n)
    {
        struct node *new_node = malloc(sizeof(struct node));
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &data);
        new_node->data = data;
        new_node->next = NULL;
        
        if (head == NULL)
        {
            head = new_node;
            tail = new_node;
        }
        else
        {
            tail->next = new_node;
            tail = new_node;
        }
        i++;

    }
    if(i==n)
    {
        struct node *last=tail;
        last->next=head;
    }
    return head;
}
struct node *split_list(struct node *head,int n)
{
    struct node *fast=head;
    struct node *slow=head;
    while(fast->next!=head && fast->next->next!=head)
    {
        slow=slow->next;
        fast=fast->next->next;
    }
    
    struct node *head2;
    head2=slow->next;
    
    struct node *current=head;
    while(current->next!=head)
    {
        current=current->next;
    }

    current->next=head2;
    slow->next=head;

    return head2;

    
}
void display_list(struct node *head)
{
    struct node *temp = head;
    do
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    while (temp != head);
    printf("%d(head)\n",head->data);
}
int main()
{
    printf("Enter the number of nodes in link list:");
    int n;
    scanf("%d", &n);
    struct node *head = create_list(n);
    printf("Afte splitting \n");

    struct node *new_head=split_list(head,n);

    printf("The first half\n");
    display_list(head);

    
    printf("\nThe second half\n");
    display_list(new_head);

}
