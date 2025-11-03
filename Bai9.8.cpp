#include<stdio.h>
#include<math.h>

int main(){
	int n;
	
	do{
		printf("\nNhap vao so phan tu can tinh: ");
		scanf("%d",&n);
		
		if(n<0){
			printf("Loi.Vui long nhap lai so phan tu khong am");
		}
	}while(n<0);
	
	int arr[n];
    for(int i=0;i<n;i++){
    	printf("arr[%d] = ",i);
    	scanf("%d",&arr[i]);
	}
	
	int sumIsPrime = 0;
	int flag;
    printf("Cac so nguyen to trong mang la: ");
	for(int i=0;i<n;i++){
		flag = 1;
		for(int j=2;j<=sqrt(arr[i]);j++){
			if(arr[i]%j==0){
				flag = 0;
				break;
			}
		
		}
		if(flag==1 && arr[i]>1){
			printf("%d  ",arr[i]);
			sumIsPrime = sumIsPrime + arr[i];
		}
	}
	if(sumIsPrime>0){
		printf("\nTong cac phan tu cua so nguyen to la :%d ",sumIsPrime);
	}
}

