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
struct node  *delete_kth_node(struct node **head, int k)
{
    struct node *current = *head;
    struct node *prev = *head;
    int count = 1;

    while(prev->next!=*head)
    {
        prev=prev->next;
    }
    struct node *start=*head;
    do
    {

        if (count % k == 0)
        {

            if(current==*head)
            {
                *head=current->next;
                start=*head;
                
            }
            struct node *temp = current;
            prev->next = current->next;
            current=current->next;
            free(temp);
        }
        else
        {
            prev = current;
            current = current->next;
        }
        count++;

    } while (current != *head);


    return *head;
  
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
int main()
{
    printf("Enter the number of nodes in link list:");
    int n, k;
    scanf("%d", &n);
    struct node *head = create_list(n);
    display_list(head);
    printf("Enter the value of k:");
    scanf("%d", &k);
    printf("The remaining nodes after deletion is \n");
    delete_kth_node(&head,k);
    display_list(head);
}