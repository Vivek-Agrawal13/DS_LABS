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

void check_if_sorted(struct node *head,int n)
{
    struct node *current = head;
    int flag = 0,i=0;
    while (i<n-1)
    {
        struct node *temp = current->next;
        
        if (temp->data < current->data)
        {
            flag = 1;
            break;
        }
        current=temp;
        i++;
    }
    if(flag==0)
    {
        printf("The link list is sorted");
    }
    else
    {
        printf("The link list is not sorted");
    }
}
int main()
{
    printf("Enter the number of nodes in link list:");
    int n;
    scanf("%d", &n);
    struct node *head = create_list(n);
    check_if_sorted(head,n);
}