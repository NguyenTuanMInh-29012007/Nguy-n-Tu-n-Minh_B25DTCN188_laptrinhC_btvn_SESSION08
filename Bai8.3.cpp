#include<stdio.h>
int main(){
	int arr[5];
	int n;
	
	do{
		printf("Nhap so phan tu cua mang: ");
		scanf("%d",&n);
		if(n<0 || n>5){
			printf("Nhap lai so phan tu cua mang\n");
		}
	}while(n<0 || n>5);
	
	for(int i = 0;i<n; i++){
		printf("Nhap phan tu arr[%d]=",i);
		scanf("%d",&arr[i]);
		
	}
	printf("\nMang vua nhap: ");
	for(int i=0;i<n;i++){
		printf("%5d",arr[i]);
	}
	
	for(int i=0;i<n;i++){
		if(arr[i]%2==0){
		printf("\n so chan cua mang la : %d",arr[i]);
			
		}else{
			printf("\n so le cua mang la : %d",arr[i]);
		}
	}
}
