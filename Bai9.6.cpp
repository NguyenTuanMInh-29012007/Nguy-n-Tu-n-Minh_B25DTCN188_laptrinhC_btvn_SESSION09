#include<stdio.h>
int main(){
	int a[100];
	int n; 
	
	do{
		printf("Nhap so phan tu cua mang: ");
		scanf("%d",&n);
		if(n<1 || n>100){
			printf("loi-Nhap lai so phan tu cua mang\n");
		} 
	}while(n<1||n>100);
	
	for(int i=0;i<n;i++){
		printf("Nhap phan tu a[%d] = ",i);
		scanf("%d",&a[i]);
	}
	printf("\nMang vua nhap la : ");
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	
	int x;
	printf("\nNhap phan tu x can tim: ");
	scanf("%d",&x);
	
	int found = 0;
	for(int i=0;i<n;i++){
		if(x==a[i]){
			found++;
		}
	}
	
	if(found==0){
		printf("\nPhan tu %d khong xuat hien trong mang",x);
	}else{
		printf("\nPhan tu %d xuat hien %d lan trong mang",x,found);
		printf("\nCac vi tri xuat hien trong mang la: \n");
		for(int i=0;i<n;i++){
			if(x==a[i]){
				printf("%d ",i);
			}
		}
	}
} 
