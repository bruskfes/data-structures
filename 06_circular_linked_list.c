#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

/* ---------- INSERT ---------- */

void insert(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }

    struct Node* temp = head;
    while (temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;
}

/* ---------- DELETE ---------- */

void delete(int value) {
    if (head == NULL)
        return;

    struct Node *curr = head, *prev = NULL;

    do {
        if (curr->data == value) {
            if (prev != NULL)
                prev->next = curr->next;
            else {
                struct Node* temp = head;
                while (temp->next != head)
                    temp = temp->next;
                head = curr->next;
                temp->next = head;
            }
            free(curr);
            return;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != head);
}

/* ---------- DISPLAY ---------- */

void display() {
    if (head == NULL)
        return;

    struct Node* temp = head;
    printf("Circular List: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}

int main() {
    insert(10);
    insert(20);
    insert(30);
    insert(40);

    display();

    delete(20);
    display();

    return 0;
}
