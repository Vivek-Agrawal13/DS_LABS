#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};

struct node *create_list(int n, int loop)
{
    struct node *head = NULL, *tail = NULL, *loopCycle = NULL;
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
        }
        
        if (i==loop) {
            loopCycle = new_node;  
        }
        tail = new_node;
        i++;
    }

    if (loopCycle != NULL)
    {
        tail->next = loopCycle;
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
void detectRemove(struct node **head) 
{
    if (head==NULL) {
        printf("SLL doesn't exist");
    }

    struct node * fast = *head;
    struct node * slow = *head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            printf("CYCLE detected");
            break;
        }
    }

    if (fast == NULL || fast->next  == NULL) {
        printf("CYCLE DON'T EXIST");
        return 0;  
    }
}
int main()
{
    int N;
    printf("Enter the number of elements in link list:");
    scanf("%d",&N);
    struct node *head=create_list(N, 6);
    // display_list(head);
    detectRemove(head);

}
