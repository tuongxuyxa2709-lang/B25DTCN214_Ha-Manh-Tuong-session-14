#include<stdio.h>
void inMang(int arr[],int size){
	for(int i=0;i<size;i++){
		printf("%d ",arr[i]);
	}

}


int  main () {
	int n;
	printf("nhap so luong mang :");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("nhap phan tu mang :");
		scanf("%d",&arr[i]);
	}
	inMang(arr,n);
	
	
	
	return 0;
}
