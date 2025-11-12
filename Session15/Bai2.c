#include <stdio.h>
int tongChuSo(int n) {
    int sum = 0;
    while (n != 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
int main() {
    int number;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);
    
    int sum = tongChuSo(number);
    
    printf("Tong cac chu so trong %d la: %d\n", number, sum);
    
    return 0;
}