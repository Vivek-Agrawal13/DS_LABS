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
void display_list(struct node *head)
{
    struct node *temp = head;
    do
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(back to)%d\n", head->data);
}


struct node *remaining_node(struct node **head,int n)
{
    struct node *current=*head;
    struct node *prev=*head;

    while(current->next!=current)
    {
        for(int i=0;i<n-1;i++)
        {
            prev=current;
            current=current->next;
        }
        prev->next=current->next;
        free(current);
        current=prev->next;
    }

    return current;
}

int main()
{
    printf("Enter the number of nodes in link list:");
    int n, k;
    scanf("%d", &n);
    struct node *head = create_list(n);
    display_list(head);
    printf("Enter the value of k:");
    scanf("%d", &k);
    struct node *left_node=remaining_node(&head,k);
    printf("The remaining node after deletion is %d",left_node->data);
    
}