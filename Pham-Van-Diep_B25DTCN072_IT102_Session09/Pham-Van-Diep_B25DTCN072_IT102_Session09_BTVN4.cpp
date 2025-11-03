/*
1.Nhap so luong phan tu n va nhap n so nguyen
2.Tinh tong cac phan tu va gia tri trung binh
3.In ra ket qua
*/

#include<stdio.h>

int main(){
	int n, i, number[100], sum=0;
	printf("Nhap vao so phan tu mang: ");
	do{
		scanf("%d",&n);
		if(n>0){
			break;
			}printf("So phan tu phai lon hon 0 vui long nhap lai: ");
	}while(1);
	for(i=0;i<n;i++){
		printf("number[%d]: ",i);
		scanf("%d",&number[i]);
		sum+=number[i];
	}
	float medium= sum/n;
	printf("Ket qua la: %.2f",medium);
}