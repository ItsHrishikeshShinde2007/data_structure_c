#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

void init() {
    for(int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

int hash(int key) {
    return key % SIZE;
}

void insert(int key) {
    int index = hash(key);
    int original = index;

    while(hashTable[index] != -1) {
        index = (index + 1) % SIZE;

        if(index == original) {
            printf("Hash table is full\n");
            return;
        }
    }

    hashTable[index] = key;
}

int search(int key) {
    int index = hash(key);
    int original = index;

    while(hashTable[index] != -1) {
        if(hashTable[index] == key)
            return index;

        index = (index + 1) % SIZE;

        if(index == original)
            break;
    }

    return -1;
}

void display() {
    printf("\nHash Table:\n");
    for(int i = 0; i < SIZE; i++) {
        if(hashTable[i] != -1)
            printf("[%d] -> %d\n", i, hashTable[i]);
        else
            printf("[%d] -> EMPTY\n", i);
    }
}

int main() {
    int n, key;

    init();

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &key);
        insert(key);
    }

    display();

    printf("\nEnter element to search: ");
    scanf("%d", &key);

    int pos = search(key);

    if(pos != -1)
        printf("Element found at index %d\n", pos);
    else
        printf("Element not found\n");

    return 0;
}
