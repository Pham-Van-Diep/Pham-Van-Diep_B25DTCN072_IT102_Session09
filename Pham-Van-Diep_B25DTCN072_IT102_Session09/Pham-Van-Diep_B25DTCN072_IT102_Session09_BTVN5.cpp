/*
1.Nhap mang va gia tri mang
2.Dem so luong chan-le va tong chan-le
3.In chan-le va tong chan-le 
*/

#include<stdio.h>

int main(){
	int n, i, number[100], even=0, odd=0;
	printf("Nhap vao so phan tu mang: ");
	do{
		scanf("%d",&n);
		if(n>0){
			break;
		}
		printf("So phan tu mang phai lon hon 0 vui long nhap lai: ");
	}while(1);
	
	for(i=0;i<n;i++){
	printf("number[%d]= ",i);
	scanf("%d",&number[i]);
	}
	
	printf("\nCac so chan trong mang la: ");
	for(i=0;i<n;i++){
		if(number[i]%2==0){
			printf("%d ",number[i]);
			even++;
		}
	}
	
	printf("\nCac so le trong mang la: ");
	for(i=0;i<n;i++){
		if(number[i]%2!=0){
			printf("%d ",number[i]);
			odd++;
		}
	}
	
	printf("\nTong so chan = %d", even);
	printf("\nTong so le = %d", odd);
}