/*
1.Nhap phan tu mang va gia tri mang
2.Dao nguoc mang
3.In ra ket qua
*/

#include<stdio.h>

int main(){
	int i, number[100], n, j, temp;
	
	printf("Nhap vao so phan tu cua mang: ");
	do{
		scanf("%d",&n);
		if(n>0){
			break;
		}printf("So phan tu cua mang phai>0, vui long nhap lai: ");		
	}while(1);
	
	for(i=0; i<n; i++){
		printf("number[%d]= ",i);
		scanf("%d",&number[i]);
	}
	
	i = 0;
    j = n - 1;
    while (i < j) {
        temp = number[i];
        number[i] = number[j];
        number[j] = temp;
        i++;
        j--;
    }
    printf("Mang sau khi dao nguoc la:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", number[i]);
    }

    return 0;
}