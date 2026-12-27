#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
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
    return head;
}

struct node *merged_sorted_list(struct node *head1,struct node *head2)
{
    int data;
    struct node *ptr1=head1;
    struct node *ptr2=head2;
    if(ptr1==NULL || ptr2==NULL)
    {
        if(ptr1==NULL)
        {
            return ptr2;
        }
        else
        {
            return ptr1;
        }

    }
    if(ptr1->data<=ptr2->data)
    {
        ptr1->next=merged_sorted_list(ptr1->next,ptr2);
        return ptr1;
    }
    else
    {
        ptr2->next=merged_sorted_list(ptr1,ptr2->next);
        return ptr2;
    }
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
    int n1,n2;

    printf("Enter the number of elements in link list 1:");
    scanf("%d",&n1);
    struct node *head1=create_list(n1);

    printf("The sorted link list 1 is:\n");
    display_list(head1);
    
    printf("Enter the number of elements in link list 2:");
    scanf("%d",&n2);
    struct node *head2=create_list(n2);

    printf("\nThe sorted link list 2 is:\n");
    display_list(head2);

    printf("\nThe merged sorted link list is:\n");
    struct node *merged_head=merged_sorted_list(head1,head2);
    display_list(merged_head);
    

    
}