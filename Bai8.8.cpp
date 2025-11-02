#include<stdio.h>
int main(){
	int m,n;
	
	printf("Nhap so hang : ");
	scanf("%d",&m);
	
	printf("Nhap so cot: ");
	scanf("%d",&n);
	
	int arr[m][n]; 
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			printf("Nhap phan tu arr[%d][%d]: ",i,j);
			scanf("%d",&arr[i][j]); 
		}
	}
	printf("Ma tran: \n");
    for(int i=0;i<m;i++){
    	for(int j=0;j<n;j++){
    		printf("%5d",arr[i][j]); 
			 
		}
		printf("\n"); 
	} 
} 
