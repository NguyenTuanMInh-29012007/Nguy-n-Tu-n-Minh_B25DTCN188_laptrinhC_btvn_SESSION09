#include<stdio.h>
int main(){
	int n;
	
	
	do{
		printf("Nhap so phan tu cua mang : ");
		scanf("%d",&n);
		if(n<0){
			printf("Loi- so luong phan tu nhap khong dung! ");
		}
	}while(n<0);
	
	int arr[n];
	
	for(int i=0;i<n;i++){
		printf("\nNhap phan tu arr[%d] : ",i);
		scanf("%d",&arr[i]);
	}
	
	printf("Mang vua nhap la : ");
	for(int i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
	
	int temp;
	int i=0,j=n-1;
	
	while(i<j){
		temp = arr[i];
		arr[i]=arr[j];
		arr[j]=temp;
		i++;
		j--;
	}
	printf("\nMang sau khi dao nguoc : ");
	for(int i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
	return 0;
}
