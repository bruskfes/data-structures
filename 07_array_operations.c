#include <stdio.h>

#define MAX 100

void printArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void insertAtIndex(int arr[], int *size, int index, int value) {
    if (*size >= MAX) {
        printf("Array dolu, ekleme yapilamaz.\n");
        return;
    }

    for (int i = *size; i > index; i--) {
        arr[i] = arr[i - 1];
    }

    arr[index] = value;
    (*size)++;
}

void deleteAtIndex(int arr[], int *size, int index) {
    if (*size <= 0) {
        printf("Array bos, silme yapilamaz.\n");
        return;
    }

    for (int i = index; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*size)--;
}

int main() {
    int arr[MAX] = {10, 20, 30, 40, 50};
    int size = 5;

    printf("Baslangic array: ");
    printArray(arr, size);

    insertAtIndex(arr, &size, 2, 99);
    printf("Ekleme sonrasi: ");
    printArray(arr, size);

    deleteAtIndex(arr, &size, 3);
    printf("Silme sonrasi: ");
    printArray(arr, size);

    return 0;
}
