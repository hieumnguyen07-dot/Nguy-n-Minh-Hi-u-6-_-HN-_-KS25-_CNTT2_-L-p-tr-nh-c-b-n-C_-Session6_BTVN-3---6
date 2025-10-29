#include<stdio.h>

int main(){
	int N,i;
	printf("nhap so nguyen duong tu 1 den 10:");
	scanf("%d",&N);
	if (N < 1 || N > 10){
		printf("LOI!!vui long nhap lai");
		return 0;
	}
	for ( i = 1; i <= 10; i++){
		printf("%d x %d = %d \n",N,i,N*i);
	}
	return 0;
}
