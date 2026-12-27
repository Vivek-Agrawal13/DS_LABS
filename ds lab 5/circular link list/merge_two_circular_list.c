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

struct node *merge_two_list(struct node **head1,struct node **head2)
{
    struct node *start=*head1;
    while(start->next!=*head1)
    {
        start=start->next;
    }

    if(start!=NULL)
    {
        start->next=*head2;
    }
    struct node *start2=*head2;
    while(start2->next!=*head2)
    {
        start2=start2->next;
    }

    if(start2!=NULL)
    {
        start2->next=*head1;
    }

    return *head1;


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
    printf("Enter the number of nodes in circular link list 1:");
    int n, k;
    scanf("%d", &n);
    struct node *head = create_list(n);
    printf("Enter the number of nodes in circular link list 2:");
    scanf("%d", &k);
    struct node *head2 = create_list(k);

    struct node *merged_head=merge_two_list(&head,&head2);
    display_list(merged_head);
}