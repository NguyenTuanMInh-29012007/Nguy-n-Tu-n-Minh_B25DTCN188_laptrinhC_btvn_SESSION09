#include<stdio.h>
int main(){
	int n;
	
	do{
	printf("Nhap vao so phan tu cua mang : ");
	scanf("%d",&n);
	if(n<1){
		printf("loi.so phan tu khong the am !");
	}
    }while(n<1);
	
	
	int arr[n];
	for(int i=0;i<n;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	
	printf("Toan bo cac phan tu trong mang la: ");
	for(int i=0;i<n;i++){
		printf("%.0d  ",arr[i]);
	}
	
}
