#include <stdio.h>
#include<math.h>
#define SIZE 100

int MidHash(int key) // Hash function
 {
    int sq=key*key;
    int digits = 0, temp = sq;
    while(temp != 0) 
    {
        digits++;
        temp /= 10;
    }

    int mid = digits / 2;

    // Extract middle digits
    int divisor = pow(10, mid - 1);
    int index = (sq / divisor) % SIZE;

    return index;
}

int main() {
    int key;

    printf("Enter the key:");
    scanf("%d", &key);

    printf("\nMid square Hash of the key %d:%d",key, MidHash(key));
    
}