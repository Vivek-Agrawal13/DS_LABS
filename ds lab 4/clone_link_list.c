#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
    struct node *random;
    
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

struct node * clone_list(struct node *head)
{
    struct node *current=head;
    while(current!=NULL)
    {
        struct node *clone=malloc(sizeof(struct node));
        clone->data=current->data;
        clone->next=current->next;
        current->random=NULL;
        current->next=clone;
        current=clone->next;
    }
    current=head;
    while(current!=NULL)
    {
        if(current->random!=NULL)
        {
            current->next->random=current->random->next;
        }
        current=current->next->next;
    }
    current=head;
    struct node *cloneHead=head->next;
    struct node *clone=cloneHead;
    while(current!=NULL)
    {
        current->next=clone->next;
        if(clone->next!=NULL)
        {
            clone->next=clone->next->next;
            clone=clone->next;
        }
        current=current->next;
    }
    return cloneHead;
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
    printf("Enter the number of nodes: ");
    int n;
    scanf("%d", &n);
    struct node *head = create_list(n);
    struct node *cloned_head = clone_list(head);
    printf("Original list:\n");
    display_list(head);
    printf("Cloned list:\n");
    display_list(cloned_head);

}