#include <stdio.h>

int main(){
	int N;
	int i = 1;
	int tong = 0;
	
	printf("Nhap N = ");
	scanf("%d", &N);
	
	if(N<0){
		printf("Nhap so nguyen duong\n");
		return 0;
	}
   while (i <= N) {
        tong += i;
        i++;
    }

    printf("Tong = %d\n", tong);

    return 0;
}

