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
struct node *merged_sorted_list(struct node *head1, struct node *head2)
{
    int data;
    struct node *ptr1 = head1;
    struct node *ptr2 = head2;
    if (ptr1 == NULL || ptr2 == NULL)
    {
        if (ptr1 == NULL)
        {
            return ptr2;
        }
        else
        {
            return ptr1;
        }
    }
    if (ptr1->data <= ptr2->data)
    {
        ptr1->next = merged_sorted_list(ptr1->next, ptr2);
        return ptr1;
    }
    else
    {
        ptr2->next = merged_sorted_list(ptr1, ptr2->next);
        return ptr2;
    }
}
struct node *mergeKlists(struct node *list[], int k)
{
    struct node *result = list[1];
    for (int i = 2; i <= k; i++)
    {
        result = merged_sorted_list(result, list[i]);
    }
    return result;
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
    int k;
    printf("Enter the number of sorted link lists:");
    scanf("%d", &k);
    struct node **list = malloc((k + 1) * sizeof(struct node *));
    for (int i = 1; i <= k; i++)
    {
        printf("Enter the number of elements in link list %d:", i);
        int n;
        scanf("%d", &n);
        struct node *head = create_list(n);

        printf("The sorted link list %d is:\n", i);
        display_list(head);
        printf("\n");
        list[i] = head;
    }
    printf("\nThe merged sorted link list is:\n");
    struct node *merged_head = mergeKlists(list, k);
    display_list(merged_head);
}