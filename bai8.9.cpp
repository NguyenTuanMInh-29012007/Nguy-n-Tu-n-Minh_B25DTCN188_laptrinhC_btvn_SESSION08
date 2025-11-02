#include<stdio.h>
int main(){
	int m,n;
	
	do{ 
	printf("nhap vao so cot: ");
	scanf("%d",&m);
	if(m<1 || m>9){
		printf("Loi . Vui long nhap lai");
	}
	}while(m<1||m>9);
	
	do{ 
	printf("nhap vao so dong: ");
	scanf("%d",&n);
	if(n<1 || n>9){
		printf("Loi . Vui long nhap lai");
	}
	}while(n<1||n>9);  
	
	int num = 1; 
	
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			if(i==0||j==0||i==m-1||j==n-1){
				printf("%d\t",num);
				num++; 
				if(num>9){
					num = 1; 
				} 
			}else{
				printf("\t");
			}
		}
		printf("\n");
	} 
	
return 0;
} 
