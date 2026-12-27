#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

void initial()
{
    for (int i = 0; i < SIZE; i++)
    {
        hashTable[i] = -1;
    }
}

int hash(int key) // Hash function
{
    return key % SIZE;
}
int hash2(int key)
{
    return 1+(key%(SIZE-2));
}

void Double_probing(int key, int i)
{
    if (i == SIZE)
    {
        printf("Hash table is full, cannot insert %d\n", key);
        return;
    }
    int index = (hash(key) + i*hash2(key)) % SIZE;

    if (hashTable[index] != -1)
    {
        Double_probing(key, i + 1);
    }
    else
    {
        hashTable[index] = key;
    }
}

// Display table
void display()
{
    for (int i = 0; i < SIZE; i++)
    {
        if (hashTable[i] == -1)
            printf("Index %d: Empty\n", i);
        else
            printf("Index %d: %d\n", i, hashTable[i]);
    }
}

int main()
{
    int n, key;

    initial();

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d keys:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &key);
        Double_probing(key, 0);
    }

    printf("\nHash Table:\n");
    display();

    return 0;
}