/*
1.Nhap so phan tu cua mang
2.Khoi tao mang rong 
3.Nhap tung phan tu
4.In ra cac phan tu
*/

#include<stdio.h>

int main(){
	int n, i, number[100];
	printf("Nhap vao so phan tu cua mang: ");
	do{ 
	scanf("%d",&n);
	if(n>0){
			break;
		}printf("So phan tu mang lon hon 0 vui long nhap lai: ");
	}while(1);
	
	for(i=0; i<n; i++){
		printf("number[%d]: ",i);
		scanf("%d",&number[i]);
	}
	printf("Hien thi mang: ");
	for(i=0; i<n; i++){
		printf("%d ",number[i]);
	}
}