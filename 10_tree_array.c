#include <stdio.h>

#define MAX 100

int tree[MAX];

/*
 Indexing strategy:
 Root        -> 1
 Left child  -> 2 * i
 Right child -> 2 * i + 1
*/

void initTree() {
    for (int i = 0; i < MAX; i++)
        tree[i] = -1;
}

void insertRoot(int value) {
    tree[1] = value;
}

void insertLeft(int parentIndex, int value) {
    int left = 2 * parentIndex;
    if (left < MAX)
        tree[left] = value;
}

void insertRight(int parentIndex, int value) {
    int right = 2 * parentIndex + 1;
    if (right < MAX)
        tree[right] = value;
}

void inorder(int index) {
    if (index >= MAX || tree[index] == -1)
        return;

    inorder(2 * index);
    printf("%d ", tree[index]);
    inorder(2 * index + 1);
}

void preorder(int index) {
    if (index >= MAX || tree[index] == -1)
        return;

    printf("%d ", tree[index]);
    preorder(2 * index);
    preorder(2 * index + 1);
}

void postorder(int index) {
    if (index >= MAX || tree[index] == -1)
        return;

    postorder(2 * index);
    postorder(2 * index + 1);
    printf("%d ", tree[index]);
}

int main() {
    initTree();

    insertRoot(10);
    insertLeft(1, 5);
    insertRight(1, 15);
    insertLeft(2, 3);
    insertRight(2, 7);

    printf("Inorder Traversal: ");
    inorder(1);

    printf("\nPreorder Traversal: ");
    preorder(1);

    printf("\nPostorder Traversal: ");
    postorder(1);

    return 0;
}
