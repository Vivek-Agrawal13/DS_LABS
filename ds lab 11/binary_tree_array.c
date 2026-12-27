#include<stdio.h>

#define SIZE 100

int tree[SIZE];

// Root at index 1
void insert(int value, int index) {
    if (index < SIZE) {
        tree[index] = value;
    } 
    else {
        printf("Index out of range\n");
    }
}

void display(int n) 
{
    printf("Binary Tree (Array):\n");
    for (int i = 1; i <= n; i++) {
        if (tree[i] != 0)
            printf("Index %d -> %d\n", i, tree[i]);
    }
}

int main() {
    
    for (int i = 0; i < SIZE; i++)
        tree[i] = 0;

    insert(10, 1);  // root
    insert(20, 2);  // left child
    insert(30, 3);  // right child
    insert(40, 4);
    insert(50, 5);

    display(5);

    return 0;
}