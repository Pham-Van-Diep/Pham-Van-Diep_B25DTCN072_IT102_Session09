/*
1.Nhap phan tu mang va gia tri mang
2.Kiem tra cac gia tri co phai so nguyen to hay khong
3.Tong cac so nguyen to lai
4.In ra ket qua
*/

#include <stdio.h>

// Hàm kiểm tra số nguyên tố
int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int i, n, number[100];

    do {
        printf("Nhap vao so phan tu cua mang: ");
        scanf("%d", &n);
        if (n > 0) break;
        printf("So phan tu cua mang phai > 0, vui long nhap lai!\n");
    } while (1);

    for (i = 0; i < n; i++) {
        printf("number[%d] = ", i);
        scanf("%d", &number[i]);
    }

    int sum = 0;
    printf("Cac so nguyen to trong mang la: ");
    for (i = 0; i < n; i++) {
        if (isPrime(number[i])) {
            printf("%d ", number[i]);
            sum += number[i];
        }
    }

    printf("\nTong cac so nguyen to = %d\n", sum);

    return 0;
}
