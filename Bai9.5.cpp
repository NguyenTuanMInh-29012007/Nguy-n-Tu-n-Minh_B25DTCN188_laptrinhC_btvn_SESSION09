#include<stdio.h>
int main(){
	int n;
	
	do{
	printf("Nhap so phan tu cua mang : ");
	scanf("%d",&n);
	
	if(n<=0){
		printf("So phan tu khong hop le.Vui long nhap lai!");
	}
    }while(n<=0);
	
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Nhap phan tu arr[%d] : ",i);
		scanf("%d",&arr[i]);
	}
	int evenNumber=0,oddNumber=0;
	int sumEven = 0,sumOdd=0; 
	
    printf("\nCac so chan cua mang la : ");
    for(int i=0;i<n;i++){
    	if(arr[i]%2==0){
    		printf("%d ",arr[i]);
			evenNumber++; 
			sumEven+=arr[i]; 
		}
	} 
	
	    printf("\nCac so le cua mang la : ");
    for(int i=0;i<n;i++){
    	if(arr[i]%2!=0){
    		printf("%d ",arr[i]);
			oddNumber++; 
			sumOdd+=arr[i]; 
		}
	}
	printf("\nTong so chan = %d ",sumEven);
	printf("\nTong so le = %d ",sumOdd); 
	
}
