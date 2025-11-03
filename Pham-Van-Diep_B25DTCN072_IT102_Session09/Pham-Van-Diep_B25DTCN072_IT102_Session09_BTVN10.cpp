/*
1.Khai bao mang va gan gia tri cho mang
2.Tao mang count[] de luu so lan xuat hien
3.Tinh so lan xuat hien
4.Tim maxCount
5.In ra ket qua
*/

#include <stdio.h>

int main() {
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = 8;
    int count[100]; 
    int i, j;

    for (i = 0; i < n; i++) {
        count[i] = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j])
                count[i]++;
        }
    }

    int maxCount = count[0];
    for (i = 1; i < n; i++) {
        if (count[i] > maxCount)
            maxCount = count[i];
    }

    printf("Cac phan tu xuat hien nhieu nhat la: ");
    for (i = 0; i < n; i++) {
        int save = 0;
        for (j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                save  = 1;
                break;
            }
        }
        if (!save && count[i] == maxCount) {
            printf("%d ", a[i]);
        }
    }
}
