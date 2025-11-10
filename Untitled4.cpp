#include<stdio.h>

void inMang(int arr[],int n){
	int value;
	for(int i=0;i<n;i++){
		if(arr[i]>value)
		value=arr[i];
	}
	printf("so lon nhat la %d",value);
	
}


int main (){
	int n,value;
	printf("moi ban nhap so luong mang :");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++) {
	printf("[%d]",i);
	scanf("%d",&arr[i]);	
}
	inMang(arr,n);
	return 0;
}
