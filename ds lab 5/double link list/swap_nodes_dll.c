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
struct node* swap_nodes(struct node *head,int m,int n)
{
    struct node *ptr1=head;
    struct node *ptr2=head;
    struct node *prev1=NULL;
    struct node *prev2=NULL;

    int i=0, j=0;
    while(i<m-1 && ptr1!= NULL)
    {
        prev1=ptr1;
        ptr1=ptr1->next;
        i++;
    }
    while(j<n-1 && ptr2!= NULL)
    {
        prev2=ptr2;
        ptr2=ptr2->next;
        j++;
    }
    
    // If either node is NULL, return head unchanged
    if(ptr1 == NULL || ptr2 == NULL)
        return head;
    
    if(prev1 != NULL)
        prev1->next = ptr2;
    else
        head = ptr2;  // ptr2 becomes new head
        
    if(prev2 != NULL)
        prev2->next = ptr1;
    else
        head = ptr1;  // ptr1 becomes new head
    
    // Swap next pointers
    struct node *temp = ptr1->next;
    ptr1->next = ptr2->next;
    ptr2->next = temp;
    
    if(ptr1->next != NULL)
        ptr1->next->prev = ptr1;
    if(ptr2->next != NULL)
        ptr2->next->prev = ptr2;
    
    ptr1->prev = ptr2->prev;
    ptr2->prev = prev1;
    
    if(ptr1->prev != NULL)
        ptr1->prev->next = ptr1;
    
    return head;
}

int main()
{
    printf("Enter the number of nodes in link list:");
    int n,pos1,pos2;
    scanf("%d",&n);
    struct node *head=create_list(n);
    display_list(head);
    printf("\nEnter the positions to swap:");
    scanf("%d %d",&pos1,&pos2);
    head = swap_nodes(head,pos1,pos2);
    printf("Link list after swap is\n");
    display_list(head);
    
    return 0;
}