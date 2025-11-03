#include<stdio.h>
#include<math.h>
int main(){
	int n; 
	
	do{
		printf("Nhap vao 5 phan tu cua mang : ");
		scanf("%d",&n);
		
		if(n<0 || n>5){
			printf("Loi. So phan tu yeu cau cua mang khong dung!\n");
		}	
		}while(n<0||n>5);
		
	int arr[n];	
	for(int i=0;i<n;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	
	
	int flag;
	printf("\nCac so nguyen to trong mang la : ");	
	for(int i=0;i<n;i++){
		flag = 1;
		for(int j=2;j<=sqrt(arr[i]);j++){
			if(arr[i]%j==0){
				flag =0;
				break;
			}
			
		}
		if(flag==1 && arr[i]>1){
		printf("%d ",arr[i]);
	}
	} 
} 
