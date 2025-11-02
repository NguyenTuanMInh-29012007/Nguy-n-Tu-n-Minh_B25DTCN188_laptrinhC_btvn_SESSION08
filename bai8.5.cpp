#include<stdio.h>
int main(){
	int arr[5];
	int n;
	
	do{
	printf("\nNhap 5 phan tu cho mang: ");
	scanf("%d",&n);
	if(n<0||n>5){
		printf("loi.Vui long nhap lai so phan tu khong qua 5");	
	}
	}while(n<0 || n>5);
	
	for(int i=0;i<5;i++){
		printf("\nNhap phan tu arr[%d]: ",i);
		scanf("%d",&arr[i]);
	}
    
	int max = arr[0],min=arr[0];
	
	for(int i=0;i<5;i++){
		if(arr[i]>max){
			max = arr[i];
		}
		if(arr[i]<min){
			min= arr[i];
		}
	}
	printf("\nPhan tu lon nhat trong mang la : %d",max);
	printf("\nPhan tu nho nhat trong mang la : %d",min);
	
return 0;	
}
