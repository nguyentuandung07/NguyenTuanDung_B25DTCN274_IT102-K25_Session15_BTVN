#include <stdio.h>
int hieu(int a, int b) {
    return a - b;
}
int tich(int a, int b) {
    return a * b;
}
int main() {
    int num1, num2;
    printf("Nhap hai so nguyen: ");
    scanf("%d %d", &num1, &num2);
    
    int difference = hieu(num1, num2);
    int product = tich(num1, num2);
    
    printf("Hieu cua %d va %d la: %d\n", num1, num2, difference);
    printf("Tich cua %d va %d la: %d\n", num1, num2, product);
    
    return 0;
}