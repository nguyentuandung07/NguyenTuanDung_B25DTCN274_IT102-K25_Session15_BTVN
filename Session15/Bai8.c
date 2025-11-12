#include <stdio.h>
#define MAX_SIZE 100

int removeDuplicates(int arr[], int size) {
    if (size == 0) return 0;

    int newSize = 1;

    for (int i = 1; i < size; i++) {
        int isDuplicate = 0;
        for (int j = 0; j < newSize; j++) {
            if (arr[i] == arr[j]) {
                isDuplicate = 1;
                break;
            }
        }
        if (!isDuplicate) {
            arr[newSize] = arr[i];
            newSize++;
        }
    }

    return newSize;
}

int main() {
    int n;
    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);
    
    int arr[MAX_SIZE];
    printf("Nhap cac phan tu trong mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    int newSize = removeDuplicates(arr, n);
    
    printf("Mang sau khi loai bo phan tu trung lap:\n");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nKich thuoc mang moi: %d\n", newSize);
    
    return 0;
}