#include <stdio.h>
#define MAX_SIZE 100
void phanTuXuatHienNhieuNhat(int arr[], int size, int *element, int *count) {
    int maxCount = 0;
    int mostFrequentElement = arr[0];

    for (int i = 0; i < size; i++) {
        int currentElement = arr[i];
        int currentCount = 0;

        for (int j = 0; j < size; j++) {
            if (arr[j] == currentElement) {
                currentCount++;
            }
        }

        if (currentCount > maxCount) {
            maxCount = currentCount;
            mostFrequentElement = currentElement;
        }
    }

    *element = mostFrequentElement;
    *count = maxCount;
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
    
    int element, count;
    phanTuXuatHienNhieuNhat(arr, n, &element, &count);
    
    printf("Phan tu xuat hien nhieu nhat la: %d, so lan xuat hien: %d\n", element, count);
    
    return 0;
}