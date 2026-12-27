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
    if (i == n)
    {
        struct node *last = tail;
        last->next = head;
    }
    return head;
}

void convert_cll_to_sll(struct node **head)
{
    struct node *current=*head;
    while(current->next!=*head)
    {
        current=current->next;
    }

    if(current!=NULL)
    {
        struct node *tail=current;
        tail->next=NULL;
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
    struct node *head = create_list(6);
    convert_cll_to_sll(&head);
    display_list(head);
}