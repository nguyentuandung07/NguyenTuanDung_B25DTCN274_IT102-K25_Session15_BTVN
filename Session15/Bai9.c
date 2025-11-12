#include <stdio.h>
#define MAX_SIZE 100

void phanTuXuatHienItNhat(int arr[], int size, int *element, int *count) {
    int minCount = size + 1;
    int leastFrequentElement = arr[0];

    for (int i = 0; i < size; i++) {
        int currentElement = arr[i];
        int currentCount = 0;

        for (int j = 0; j < size; j++) {
            if (arr[j] == currentElement) {
                currentCount++;
            }
        }

        if (currentCount < minCount) {
            minCount = currentCount;
            leastFrequentElement = currentElement;
        }
    }

    *element = leastFrequentElement;
    *count = minCount;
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
    phanTuXuatHienItNhat(arr, n, &element, &count);
    
    printf("Phan tu xuat hien it nhat la: %d, so lan xuat hien: %d\n", element, count);
    
    return 0;
}
