#include <stdio.h>
int daoNguoc(int n) {
    int reversed = 0;
    while (n != 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }
    return reversed;
}
int main() {
    int number;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);
    
    int reversedNumber = daoNguoc(number);
    
    printf("So dao nguoc cua %d la: %d\n", number, reversedNumber);
    
    return 0;
}