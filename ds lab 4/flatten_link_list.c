#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
    struct node *bottom;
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
        new_node->bottom=NULL;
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
        int m;
        printf("enter number of vertical nodes in list %d:",i+1);
        scanf("%d",&m);
        struct node*v_tail=new_node;
        for(int j=0;j<m-1;j++)
        {
            struct node *v_node = malloc(sizeof(struct node));
            printf("Enter data for node (%d,%d): ", i + 1, j + 2);
            scanf("%d", &v_node->data);

            v_node->next = NULL;
            v_node->bottom = NULL;

            v_tail->bottom = v_node;
            v_tail = v_node;
        }
        i++;
    }
    return head;
}

struct node *merged_sorted_list(struct node *a, struct node *b)
{
    int data;
    struct node *ptr1 = a;
    struct node *ptr2 = b;
    struct node *result;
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
        result = ptr1;
        result->bottom = merged_sorted_list(ptr1->bottom, ptr2);
    }
    else
    {
        result = ptr2;
        result->bottom = merged_sorted_list(ptr1, ptr2->bottom);
    }
    result->next = NULL;
    return result;
}
struct node *flatten(struct node *head)
{
    if (head == NULL || head->next == NULL)
    {
        return head;
    }
    head->next = flatten(head->next);

    head = merged_sorted_list(head, head->next);

    return head;
}
void display_list(struct node *head)
{
    struct node *temp = head;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->bottom;
    }
    printf("NULL\n");
}

int main()
{
    printf("Enter number of linked lists: ");
    int k;
    scanf("%d", &k);
    struct node *head = create_list(k);
    struct node *flat = flatten(head);
    printf("The flattened link list is:\n");
    display_list(flat);
}
