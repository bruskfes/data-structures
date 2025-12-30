#include <stdio.h>

#define MAX 100

int heap[MAX];
int size = 0;

/* ---------- MAX HEAP ---------- */

void maxHeapifyUp(int index) {
    while (index > 0) {
        int parent = (index - 1) / 2;
        if (heap[parent] < heap[index]) {
            int temp = heap[parent];
            heap[parent] = heap[index];
            heap[index] = temp;
            index = parent;
        } else {
            break;
        }
    }
}

void maxHeapifyDown(int index) {
    int largest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < size && heap[left] > heap[largest])
        largest = left;

    if (right < size && heap[right] > heap[largest])
        largest = right;

    if (largest != index) {
        int temp = heap[index];
        heap[index] = heap[largest];
        heap[largest] = temp;
        maxHeapifyDown(largest);
    }
}

void insertMaxHeap(int value) {
    heap[size] = value;
    maxHeapifyUp(size);
    size++;
}

int extractMax() {
    int max = heap[0];
    heap[0] = heap[size - 1];
    size--;
    maxHeapifyDown(0);
    return max;
}

/* ---------- UTILITY ---------- */

void printHeap() {
    for (int i = 0; i < size; i++)
        printf("%d ", heap[i]);
    printf("\n");
}

int main() {
    insertMaxHeap(10);
    insertMaxHeap(40);
    insertMaxHeap(20);
    insertMaxHeap(30);
    insertMaxHeap(50);

    printf("Max Heap: ");
    printHeap();

    printf("Extract Max: %d\n", extractMax());

    printf("After Extraction: ");
    printHeap();

    return 0;
}
