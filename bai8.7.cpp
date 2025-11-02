#include <stdio.h>
int main(){
	int a[100];
	int n;

	do{
		printf("Nhap vao so phan tu cua mang: ");
		scanf("%d",&n);
		if(n<1){
			printf("Loi - Nhap so phan tu cua mang chua dung\n");
		}
	}while(n<1);

	for(int i=0;i<n;i++){
		do{
			printf("Nhap phan tu a[%d]=",i);
			scanf("%d",&a[i]);
			if(a[i]%2==0){
				printf("Loi - phan tu mang phai la so le\n");
			}
		}while(a[i]%2==0);
	}

	printf("\nMang vua nhap: \n");
	for(int i=0;i<n;i++){
		printf("%5d",a[i]);
	}
}
