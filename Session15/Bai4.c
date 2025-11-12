#include <stdio.h>
#define MAX_SIZE 100
int tongMang(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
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
    
    int total = tongMang(arr, n);
    
    printf("Tong cac phan tu trong mang la: %d\n", total);
    
    return 0;
}