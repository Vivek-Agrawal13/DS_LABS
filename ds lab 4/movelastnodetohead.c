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
void move_lastnode_to_first(struct node **head)
{

    struct node *current = *head;
    struct node *ptr = *head;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }

    while (current->next->next != NULL)
    {
        current = current->next;
    }
    struct node *second_last_node = current;
    struct node *last_node = ptr;
    last_node->next=*head;
    *head=last_node;
    second_last_node->next = NULL;
    
}

int main()
{
    struct node *head = create_list(5);
    printf("Original list:\n");
    display_list(head);
    move_lastnode_to_first(&head);
    printf("List after moving last node to head:\n");
    display_list(head);
    return 0;
}
