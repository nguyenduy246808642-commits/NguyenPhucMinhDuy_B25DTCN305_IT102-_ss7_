#include<stdio.h>
int main(){
	int c_rong;
	int c_dai;
	int i=1,j=1;
	
	printf("nhap c_rong");
	scanf("%d",&c_rong);
	printf("nhap c_dai");
	scanf("%d",&c_dai);
	
	if(c_rong<=0 || c_dai<=0){
		printf("khong hop le");
	}
	for(i=1;i<c_dai;i++){
		for(j=1;j<c_rong;j++){
			printf(" *");
		}
		printf("\n");
	}
} 

