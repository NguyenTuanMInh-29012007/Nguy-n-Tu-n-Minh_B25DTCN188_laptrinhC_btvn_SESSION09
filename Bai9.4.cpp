#include<stdio.h>
int main(){
	int n;
	
	do{
		printf("\nNhap so phan tu can tinh : ");
		scanf("%d",&n);
		if(n<0){
			printf("loi so phan tu khong the am");
		}
	}while(n<0);
	
	int arr[n];
	for(int i=0;i<n;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	
	printf("\nCac phan tu trong mang la : ");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
	
	int sum = 0;
	for(int i=0;i<n;i++){
		sum = sum + arr[i];
	
	}
	printf("\nGia tri trung binh cua cac phan tu la :%d ",sum/n);
}
