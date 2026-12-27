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
    if (i = n)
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
    }
    while (temp != head);
    printf("%d(head)\n",head->data);
}
void add_element(struct node **head,int n)
{
    struct node *current=*head;
    struct node *prev=NULL;
    int data;
    struct node *new_node=malloc(sizeof (struct node));
    new_node->data=n;
    if (n < (*head)->data)
    {
        struct node *last = *head;

        while (last->next != *head)
        {
            last = last->next;
        }
        new_node->next = *head;
        last->next = new_node;
        *head = new_node;
        return;
    }

    do
    {
        prev=current;
        current=current->next;
        
    }
    while(current->data<=n && current!=*head);

    prev->next=new_node;
    
    new_node->next=current;
    
}

int main()
{
    printf("Enter the number of nodes in link list:");
    int n,elem;
    scanf("%d", &n);
    struct node *head = create_list(n);
    printf("\nEnter element to be added:");
    scanf("%d",&elem);
    add_element(&head,elem);
    display_list(head);

}