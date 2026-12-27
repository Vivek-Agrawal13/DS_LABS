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
        new_node->prev = NULL;

        if (head == NULL)
        {
            head = new_node;
            tail = new_node;
        }
        else
        {
            tail->next = new_node;
            new_node->prev = tail;
            tail = new_node;
        }
        i++;
    }
    return head;
}
struct node *sublist(struct node *head)
{
    struct node *current=head;
    struct node *max_head=head;
    struct node *max_end=head;
    
    int max_sum=head->data;
    
    while(current!=NULL)
    {
        struct node *temp=current;
        int sum=0;

        while(temp!=NULL)
        {
            sum+=temp->data;
             if(sum>=max_sum)
        {
            max_sum=sum;
            max_head=current;
            max_end=temp;
        }
        temp=temp->next;
        }
        
       current=current->next;
        
    }

    printf("Sublist:\n");
    struct node *ptr=max_head;
    while(ptr!=max_end->next)
    {
        printf("%d->",ptr->data);
        ptr=ptr->next;

    }
    
    printf("\nmaximum sum :%d",max_sum);
      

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
    scanf("%d", &n);
    struct node *head = create_list(n);
    display_list(head);
    sublist(head);
}