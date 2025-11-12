#include <stdio.h>
#define MAX_SIZE 100
int binarySearch(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return mid;
        }
        else if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    return -1;
}

void boubleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n, target;
    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);
    
    int arr[MAX_SIZE];
    printf("Nhap cac phan tu trong mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    boubleSort(arr, n);
    
    printf("Nhap gia tri can tim: ");
    scanf("%d", &target);
    
    int result = binarySearch(arr, n, target);
    
    if (result != -1) {
        printf("Phan tu %d duoc tim thay tai chi so: %d\n", target, result);
    } else {
        printf("Phan tu %d khong duoc tim thay trong mang.\n", target);
    }
    
    return 0;
}