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
void delete_duplicate(struct node *head)
{
    struct node *current = head;
    while (current != NULL)
    {
        struct node *ptr_next = current->next;
        while (ptr_next != NULL)
        {
            if (ptr_next->data == current->data)
            {
                struct node *temp = ptr_next;
                ptr_next=ptr_next->next;
                temp->prev->next = temp->next;
                if(temp->next!=NULL)
                {
                temp->next->prev = temp->prev;
                }
                
                free(temp);
            }
            else
            {
                ptr_next = ptr_next->next;
            }
        }
        current=current->next;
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
    printf("Enter the number of nodes in link list:");
    int n;
    scanf("%d", &n);
    struct node *head = create_list(n);
    display_list(head);
    printf("Link list after deleting duplicate is\n");
    delete_duplicate(head);
    display_list(head);
}