#include<stdio.h>
int main(){
	int n, temp, tong = 0;
	int result;
	printf("Nhap so nguyen n \n");
	scanf("%d", &n);
	
	if(n <= 0){
		printf("so n khong hop le \n");
		return 0;
	}
	
	temp = n;
	while (temp != 0){
		result = temp % 10;
		tong = tong * 10 + result;
		temp /= 10;
		
	}
	printf("So dao nguoc la %d \n", tong);
	return 0;
}
