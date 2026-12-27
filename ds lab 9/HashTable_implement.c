#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

void initial() {
    for(int i = 0; i < SIZE; i++) {
        hashTable[i] = -1;
    }
}

int hash(int key) // Hash function
 {
    return key % SIZE;
}

void insert(int key) // Insert in hash table
{
    int index = hash(key);
    hashTable[index] = key;
}

// Display table
void display() {
    for(int i = 0; i < SIZE;i++) {
        if(hashTable[i] == -1)
            printf("Index %d: Empty\n", i);
        else
            printf("Index %d: %d\n", i, hashTable[i]);
    }
}

int main() {
    int n, key;

    initial();

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d keys (all different):\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &key);
        insert(key);
    }

    printf("\nHash Table:\n");
    display();

}