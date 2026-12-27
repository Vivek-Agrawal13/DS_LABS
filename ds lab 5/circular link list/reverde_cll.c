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
void reverse(struct node **head)
{
    struct node *current=*head;
    struct node *next=NULL;
    struct node *prev=NULL;

    do
    {
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    while(current!=*head);
    *head=prev;
    while(prev->next!=NULL)
    {
        prev=prev->next;
    }
    struct node *last=prev;
    last->next=*head;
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
    printf("(back to)%d\n",head->data);
}
int main()
{
    printf("Enter the number of nodes in link list:");
    int n;
    scanf("%d", &n);
    struct node *head = create_list(n);
    display_list(head);
    reverse(&head);
    printf("After reverse\n");
    display_list(head);

}