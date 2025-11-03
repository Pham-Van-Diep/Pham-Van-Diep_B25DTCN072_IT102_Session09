/*
1.Khai bao va gan gia tri cho mang
2.Duyet qua mang de dem so phan tu xuat hien
3.Tim phan tu co lan xuat hien lon nhat
4.In ra ket qua
*/

#include <stdio.h>

int main() {
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = 8;
    int i, j, count;
    int maxCount = 0;
    int mostFrequent;

    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            mostFrequent = a[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostFrequent);
}
