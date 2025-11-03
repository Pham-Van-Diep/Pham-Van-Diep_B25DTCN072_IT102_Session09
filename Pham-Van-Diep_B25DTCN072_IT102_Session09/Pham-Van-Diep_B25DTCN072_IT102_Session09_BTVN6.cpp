/*
1.Nhap phan tu mang va gia tri mang
2.Nhap so can tim trong mang
3.In ra so do co trong mang hoac khong
*/

#include<stdio.h>

int main(){
	int n, i, number[100], value, found=0;
	printf("Nhap vao phan tu mang: ");
	do{
		scanf("%d",&n);
		if(n>0){
			break;
		}printf("Phan tu mang phai lon hon 0 vui long nhap lai: ");
	}while(1);
	for(i=0;i<n;i++){
		printf("number[%d]=",i);
		scanf("%d",&number[i]);
	}
	
	printf("Nhap gia tri can tim: ");
    scanf("%d", &value);
    for (i = 0; i < n; i++) {
        if (number[i] == value) {
            printf("Tim thay %d tai vi tri %d\n", value, i);
            found = 1;
        }
    }

    if (!found) {
        printf("Khong tim thay %d trong mang!\n", value);
    }
}