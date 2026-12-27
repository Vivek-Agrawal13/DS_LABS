#include<iostream>
#include<stack>

struct Stack
{
    int data;
    struct Stack *next;
    int min;
};
struct Stack *top = NULL;

void AddData(int x)
{

    struct Stack *s = new Stack();
    s->data = x;
    s->next = top;
    if (top == NULL)
        s->min = x;
    else
    {
        if (x < top->min)
            s->min = x;
        else
            s->min = top->min;
    }

    top = s;
}
void Pop()
{
    if (top == NULL)
    {
        printf("Stack is EMPTY");
        return;
    }
    struct Stack *temp = top;
    top = top->next;
    free(temp);
}

int GetMin()
{
    if (top == NULL)
    {
        return -1;
    }
    return top->min;
}
int main()
{

    AddData(10);                   // min 10
    AddData(7);                    // min7
    AddData(3);                    // min7
    AddData(11);                   // min3
    AddData(5);                    // min3
    printf(" Min : %d", top->min); // min in whole stack
    printf("\nPop : %d", top->data);
    Pop(); // pop5
    printf("\tMin : %d", GetMin());
    printf("\nPop : %d", top->data);
    Pop(); // pop11
    printf("\tMin : %d", GetMin());
    printf("\nPop : %d", top->data);
    Pop(); // pop3
    printf("\tMin : %d", GetMin());
    printf("\nPop : %d", top->data);
    Pop(); // pop7
    printf("\tMin : %d", GetMin());
}