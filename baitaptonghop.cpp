#include<stdio.h>
#include<stdlib.h>
int main(){
	int choose;
	int n= 0;
	const int max=100;
	int arr[max];
	int x;
	int insertPositionType;
	int insertPosition;
	
	
	while(1){
		printf("\n----------------QUAN LY DANH SACH SO NGUYEN --------------\n");
		printf("\n1.Them phan tu vao vi tri bat ky");
		printf("\n2.Xoa phan tu o vi tri bat ky");
		printf("\n3.Cap nhap gia tri tai vi tri bat ky");
		printf("\n4.Tim kiem phan tu trong mang");
		printf("\n5.Hien thi mang");
		printf("\n6.Thoat chuong trinh");
		printf("\n7.Moi ban chon :");
		scanf("%d",&choose);
		
		switch(choose){
			case 1: 
			printf("Nhap phan tu can them:  ");
			scanf("%d",&x);
			
			printf("ban muon them vao dau, duoi, hay ow vi tri bat ky (1.dau,2.duoi,3.them vi tri bat ki) ");
			scanf("%d",&insertPositionType);
			      switch(insertPositionType){
			      	case 1:
			      		if(n==0){
			      		    arr[n] = x;
			      		    n++;
			      		}else{
			      			for(int j=n;j>0;j--){
			      				arr[j] = arr[j-1];
							  }
							  arr[0] = x;
							  n++;
						  }
			      		    break;
			      	case 2: 
			      	    if(n>=max){
			      	    	printf("Mang da day khong the viet tiep!");
						    }else{
						  	arr[n] = x;
						  	n++;
						    }
			      	    break;
			      	case 3:
			      		if(n==0){
			      			arr[n]=x;
			      			n++;
						  }else{
						  	if(n>=max){
						  		printf("Mang da day khong the viet!");
							  }else{
							  	printf("Nhap vi tri can chen phan tu: ");
							  	scanf("%d",&insertPosition);
							  	if(insertPosition>0 && insertPosition<n){
							  		for(int j=n;j>insertPosition;j--){
							  			arr[j]=arr[j-1];
									  }
									  arr[insertPosition]=x;
								      n++;
								  }else{
								  	printf("Vi tri can chen khong dung! ");
								  }
							  }
						  }
				  }
			break;
			case 2: 
			break;
			case 3: 
			break;
			case 4: 
			break;
			case 5: 
			    printf("\nCac phan tu cua mang");
			    for(int i=0;i<n;i++)
			    printf("%5d",arr[i]);
			break;
			case 6: 
			exit;
			break;
			
		}
	}
}
